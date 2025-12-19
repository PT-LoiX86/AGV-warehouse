#include <memory>
#include <vector>
#include <queue>
#include <cmath>
#include <limits>
#include <utility>
#include <string>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

#include "nav_msgs/msg/occupancy_grid.hpp"
#include "geometry_msgs/msg/pose_stamped.hpp"
#include "geometry_msgs/msg/transform_stamped.hpp"

#include "tf2_ros/transform_listener.h"
#include "tf2_ros/buffer.h"
#include "tf2_geometry_msgs/tf2_geometry_msgs.hpp"

#include "nav2_msgs/action/navigate_to_pose.hpp"
#include "std_msgs/msg/float32.hpp"
#include "agv_warehouse/srv/start_exploration.hpp"
#include "std_msgs/msg/string.hpp"

class FrontierExplorerNode : public rclcpp::Node
{
public:
  using NavigateToPose   = nav2_msgs::action::NavigateToPose;
  using GoalHandleNav    = rclcpp_action::ClientGoalHandle<NavigateToPose>;
  using StartExploration = agv_warehouse::srv::StartExploration;
  using Float32          = std_msgs::msg::Float32;

  FrontierExplorerNode()
  : Node("frontier_explorer_node"),
    tf_buffer_(this->get_clock()),
    tf_listener_(tf_buffer_),
    last_goal_time_(this->now())
  {
    map_sub_ = this->create_subscription<nav_msgs::msg::OccupancyGrid>(
      "map", rclcpp::QoS(1).reliable(),
      std::bind(&FrontierExplorerNode::mapCallback, this, std::placeholders::_1));

    nav_client_ = rclcpp_action::create_client<NavigateToPose>(
      this, "navigate_to_pose");

    start_srv_ = this->create_service<StartExploration>(
      "start_exploration",
      std::bind(&FrontierExplorerNode::handleStartExploration, this,
                std::placeholders::_1, std::placeholders::_2));

    progress_pub_ = this->create_publisher<Float32>(
      "/frontier_explorer/progress", 10);

    status_pub_ = this->create_publisher<std_msgs::msg::String>(
      "/frontier_explorer/status", 10);

    RCLCPP_INFO(this->get_logger(), "FrontierExplorerNode initialized");
  }

private:
  rclcpp::Subscription<nav_msgs::msg::OccupancyGrid>::SharedPtr map_sub_;
  rclcpp::Time last_goal_time_;
  rclcpp::Duration goal_cooldown_{3, 0};  // 3 seconds
  rclcpp::Service<StartExploration>::SharedPtr start_srv_;
  rclcpp::Publisher<Float32>::SharedPtr progress_pub_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr status_pub_;

  bool exploring_ = false;

  tf2_ros::Buffer tf_buffer_;
  tf2_ros::TransformListener tf_listener_;

  nav_msgs::msg::OccupancyGrid::SharedPtr latest_map_;

  rclcpp_action::Client<NavigateToPose>::SharedPtr nav_client_;
  bool goal_active_ = false;

  // --- TF: robot pose in map ---
  bool getRobotPose(double &x, double &y)
  {
    geometry_msgs::msg::TransformStamped tf;
    try {
      tf = tf_buffer_.lookupTransform(
        "map", "base_footprint",
        tf2::TimePointZero);
    } catch (const tf2::TransformException &ex) {
      RCLCPP_WARN_THROTTLE(
        this->get_logger(), *this->get_clock(), 2000,
        "Could not get robot pose: %s", ex.what());
      return false;
    }

    x = tf.transform.translation.x;
    y = tf.transform.translation.y;
    return true;
  }

  // --- Nav2 goal sender (no recursion) ---
  void sendGoal(double gx, double gy)
  {
    auto now = this->now();
    auto dt  = (now - last_goal_time_).seconds();

    if (now - last_goal_time_ < goal_cooldown_) {
      RCLCPP_DEBUG(
        this->get_logger(),
        "Cooldown active (dt=%.2f s < %.2f s). "
        "Not sending new goal to (%.2f, %.2f).",
        dt, goal_cooldown_.seconds(), gx, gy);
      return;
    }

    if (!nav_client_->wait_for_action_server(std::chrono::seconds(1))) {
      RCLCPP_WARN(
        this->get_logger(),
        "NavigateToPose action server not available. "
        "Goal (%.2f, %.2f) not sent.", gx, gy);
      return;
    }

    NavigateToPose::Goal goal;
    goal.pose.header.frame_id = "map";
    goal.pose.header.stamp    = this->get_clock()->now();
    goal.pose.pose.position.x = gx;
    goal.pose.pose.position.y = gy;
    goal.pose.pose.position.z = 0.0;
    goal.pose.pose.orientation.w = 1.0;

    RCLCPP_INFO(this->get_logger(),
                "Sending goal to (%.2f, %.2f)", gx, gy);

    last_goal_time_ = now;

    auto send_goal_options =
      rclcpp_action::Client<NavigateToPose>::SendGoalOptions();

    // Goal response: only mark goal_active_ if accepted
    send_goal_options.goal_response_callback =
      [this](GoalHandleNav::SharedPtr gh)
      {
        if (!gh) {
          RCLCPP_WARN(this->get_logger(),
                      "Nav2 goal was rejected by the server.");
          goal_active_ = false;
        } else {
          RCLCPP_INFO(this->get_logger(),
                      "Nav2 goal accepted by the server.");
          goal_active_ = true;
        }
      };

    // Result: clear goal_active_ when Nav2 finishes
    send_goal_options.result_callback =
      [this](const GoalHandleNav::WrappedResult & result)
      {
        goal_active_ = false;
        RCLCPP_INFO(this->get_logger(),
                    "Nav2 result received with code %d",
                    static_cast<int>(result.code));
        switch (result.code) {
          case rclcpp_action::ResultCode::SUCCEEDED:
            RCLCPP_INFO(this->get_logger(), "Nav2 goal reached.");
            break;
          case rclcpp_action::ResultCode::ABORTED:
            RCLCPP_WARN(this->get_logger(),
                        "Nav2 goal aborted; will pick a new frontier.");
            break;
          case rclcpp_action::ResultCode::CANCELED:
            RCLCPP_WARN(this->get_logger(), "Nav2 goal canceled.");
            break;
          default:
            RCLCPP_WARN(this->get_logger(),
                        "Nav2 goal finished with unknown result.");
            break;
        }
      };

    nav_client_->async_send_goal(goal, send_goal_options);

    // Optional timeout watchdog: capture FrontierExplorerNode*, not rclcpp::Node
    auto weak_this = std::weak_ptr<FrontierExplorerNode>(
      std::static_pointer_cast<FrontierExplorerNode>(shared_from_this()));
    this->create_wall_timer(
      std::chrono::seconds(20),
      [weak_this]()
      {
        if (auto self = weak_this.lock()) {
          if (self->goal_active_) {
            RCLCPP_WARN(self->get_logger(),
                        "Nav2 goal timeout; clearing goal_active_");
            self->goal_active_ = false;
          }
        }
      });
  }

  void mapCallback(const nav_msgs::msg::OccupancyGrid::SharedPtr msg)
  {
    latest_map_ = msg;

    float progress = computeCoveragePercent(*msg);
    Float32 prog_msg;
    prog_msg.data = progress;
    progress_pub_->publish(prog_msg);

    RCLCPP_INFO_THROTTLE(
      this->get_logger(), *this->get_clock(), 2000,
      "Received map: %u x %u, res=%.3f",
      msg->info.width, msg->info.height, msg->info.resolution);

    // While exploring, periodically publish "running"
    if (exploring_ && status_pub_) {
      std_msgs::msg::String s;
      s.data = "running";
      status_pub_->publish(s);
    }

    if (exploring_) {
      detectFrontiers(*msg);
    }
  }

  bool isFree(const nav_msgs::msg::OccupancyGrid &map, int x, int y)
  {
    int idx = y * static_cast<int>(map.info.width) + x;
    int8_t v = map.data[idx];
    return v == 0;
  }

  bool isUnknown(const nav_msgs::msg::OccupancyGrid &map, int x, int y)
  {
    int idx = y * static_cast<int>(map.info.width) + x;
    int8_t v = map.data[idx];
    return v == -1;
  }

  bool isFrontierCell(const nav_msgs::msg::OccupancyGrid &map, int x, int y)
  {
    if (!isFree(map, x, y)) {
      return false;
    }

    const int w = static_cast<int>(map.info.width);
    const int h = static_cast<int>(map.info.height);

    const int dx[4] = {1, -1, 0, 0};
    const int dy[4] = {0, 0, 1, -1};
    for (int k = 0; k < 4; ++k) {
      int nx = x + dx[k];
      int ny = y + dy[k];
      if (nx < 0 || ny < 0 || nx >= w || ny >= h) {
        continue;
      }
      if (isUnknown(map, nx, ny)) {
        return true;
      }
    }
    return false;
  }

  void detectFrontiers(const nav_msgs::msg::OccupancyGrid &map)
  {
    const int width  = static_cast<int>(map.info.width);
    const int height = static_cast<int>(map.info.height);

    std::vector<bool> frontier_flags(width * height, false);

    // 1) mark frontier cells
    for (int y = 1; y < height - 1; ++y) {
      for (int x = 1; x < width - 1; ++x) {
        int idx = y * width + x;
        if (map.data[idx] == 0 && isFrontierCell(map, x, y)) {
          frontier_flags[idx] = true;
        }
      }
    }

    // 2) cluster frontier cells using BFS
    std::vector<bool> visited(width * height, false);
    struct Frontier {
      std::vector<std::pair<int,int>> cells;
    };
    std::vector<Frontier> frontiers;

    const int dx8[8] = {1,1,0,-1,-1,-1,0,1};
    const int dy8[8] = {0,1,1,1,0,-1,-1,-1};

    for (int y = 1; y < height - 1; ++y) {
      for (int x = 1; x < width - 1; ++x) {
        int idx = y * width + x;
        if (!frontier_flags[idx] || visited[idx]) {
          continue;
        }

        Frontier f;
        std::queue<std::pair<int,int>> q;
        q.push({x,y});
        visited[idx] = true;

        while (!q.empty()) {
          auto [cx, cy] = q.front();
          q.pop();
          f.cells.push_back({cx, cy});

          for (int k = 0; k < 8; ++k) {
            int nx = cx + dx8[k];
            int ny = cy + dy8[k];
            if (nx < 1 || ny < 1 || nx >= width-1 || ny >= height-1) {
              continue;
            }
            int nidx = ny * width + nx;
            if (!frontier_flags[nidx] || visited[nidx]) {
              continue;
            }
            visited[nidx] = true;
            q.push({nx, ny});
          }
        }

        // ignore tiny frontiers
        if (f.cells.size() >= 20) {
          frontiers.push_back(std::move(f));
        }
      }
    }

    if (frontiers.empty()) {
      RCLCPP_INFO(this->get_logger(),
                  "No significant frontiers left. Exploration complete.");
      exploring_ = false;

      // publish status: completed
      if (status_pub_) {
        std_msgs::msg::String s;
        s.data = "completed";
        status_pub_->publish(s);
      }

      // Optional: publish 100% progress
      if (latest_map_) {
        float progress = 100.0f;
        Float32 prog_msg;
        prog_msg.data = progress;
        progress_pub_->publish(prog_msg);
      }
      return;
    }

    RCLCPP_INFO(this->get_logger(), "Detected %zu frontiers", frontiers.size());
    for (size_t i = 0; i < frontiers.size(); ++i) {
      auto centroid = gridToWorldCentroid(map, frontiers[i].cells);
      RCLCPP_INFO(this->get_logger(),
                  "Frontier %zu: size=%zu, centroid=(%.2f, %.2f)",
                  i, frontiers[i].cells.size(), centroid.first, centroid.second);
    }

    // Get robot pose in map
    double rx, ry;
    if (!getRobotPose(rx, ry)) {
      return;
    }

    // Pick closest SAFE frontier centroid
    size_t best_idx = 0;
    double best_dist = std::numeric_limits<double>::infinity();
    std::pair<double,double> best_centroid;
    double min_clearance = 0.1;      // meters away from obstacles
    double min_goal_distance = 0.1;  // meters from robot

    for (size_t i = 0; i < frontiers.size(); ++i) {
      auto centroid = gridToWorldCentroid(map, frontiers[i].cells);

      if (!isSafeGoal(map, centroid.first, centroid.second, min_clearance)) {
        RCLCPP_DEBUG(this->get_logger(),
                    "Frontier %zu at (%.2f, %.2f) not safe (clearance < %.2f m).",
                    i, centroid.first, centroid.second, min_clearance);
        continue;
      }

      double dx = centroid.first - rx;
      double dy = centroid.second - ry;
      double dist = std::hypot(dx, dy);

      if (dist < min_goal_distance) {
        continue;
      }

      if (dist < best_dist) {
        best_dist = dist;
        best_idx = i;
        best_centroid = centroid;
      }
    }

    if (!std::isfinite(best_dist)) {
      RCLCPP_WARN(this->get_logger(),
                  "No safe frontier centroid found; skipping goal.");
      return;
    }

    RCLCPP_INFO(this->get_logger(),
                "Closest safe frontier %zu at (%.2f, %.2f), dist=%.2f",
                best_idx, best_centroid.first, best_centroid.second, best_dist);

    if (!goal_active_) {
      RCLCPP_INFO(this->get_logger(),
                  "No active goal. Requesting sendGoal for (%.2f, %.2f).",
                  best_centroid.first, best_centroid.second);
      sendGoal(best_centroid.first, best_centroid.second);
    } else {
      RCLCPP_INFO(this->get_logger(),
                  "Goal already active; skipping new goal.");
    }
  }

  std::pair<double,double> gridToWorldCentroid(
      const nav_msgs::msg::OccupancyGrid &map,
      const std::vector<std::pair<int,int>> &cells)
  {
    double sum_x = 0.0;
    double sum_y = 0.0;

    for (auto &c : cells) {
      int x = c.first;
      int y = c.second;
      double wx = map.info.origin.position.x + (x + 0.5) * map.info.resolution;
      double wy = map.info.origin.position.y + (y + 0.5) * map.info.resolution;
      sum_x += wx;
      sum_y += wy;
    }

    double n = static_cast<double>(cells.size());
    return {sum_x / n, sum_y / n};
  }

  float computeCoveragePercent(const nav_msgs::msg::OccupancyGrid &map)
  {
    const int width  = static_cast<int>(map.info.width);
    const int height = static_cast<int>(map.info.height);
    if (width == 0 || height == 0) {
      return 0.0f;
    }

    const int border = 1;
    size_t total = 0;
    size_t known = 0;

    for (int y = border; y < height - border; ++y) {
      for (int x = border; x < width - border; ++x) {
        int idx = y * width + x;
        int8_t v = map.data[idx];

        if (v == -1 || v == 0 || v == 100) {
          ++total;
          if (v != -1) {
            ++known;
          }
        }
      }
    }

    if (total == 0) {
      return 0.0f;
    }
    return static_cast<float>(known) * 100.0f / static_cast<float>(total);
  }

  void handleStartExploration(
  const std::shared_ptr<StartExploration::Request> /*req*/,
  std::shared_ptr<StartExploration::Response> res)
  {
    if (!latest_map_) {
      exploring_ = false;
      res->started = false;
      res->progress = 0.0f;
      res->message = "No map yet";
      // optional: publish a neutral status like "idle"
      return;
    }

    const auto &map = *latest_map_;
    bool any_frontier = false;
    const auto width  = static_cast<int>(map.info.width);
    const auto height = static_cast<int>(map.info.height);

    for (int y = 1; y < height - 1 && !any_frontier; ++y) {
      for (int x = 1; x < width - 1; ++x) {
        int idx = y * width + x;
        if (map.data[idx] == 0 && isFrontierCell(map, x, y)) {
          any_frontier = true;
          break;
        }
      }
    }

    float progress = computeCoveragePercent(map);

    // Case 1: no frontiers → fully explored
    if (!any_frontier) {
      exploring_ = false;
      res->started = false;
      res->progress = progress;
      res->message = "Map fully explored";

      if (status_pub_) {
        std_msgs::msg::String s;
        s.data = "completed";
        status_pub_->publish(s);
      }
      return;
    }

    // Case 2: there are frontiers → start / continue exploration
    exploring_ = true;
    goal_active_ = false;

    // This will eventually publish "completed" when frontiers run out
    detectFrontiers(map);

    if (status_pub_) {
      std_msgs::msg::String s;
      s.data = "started";
      status_pub_->publish(s);
    }

    res->started = true;
    res->progress = progress;
    res->message  = "Started / continued exploration";
  }

  void cancelCurrentGoal()
  {
    if (!nav_client_ || !goal_active_) {
      return;
    }

    RCLCPP_WARN(this->get_logger(), "Cancelling current Nav2 goal before new exploration.");
    nav_client_->async_cancel_all_goals(
      [this](auto /*cancel_result*/) {
        RCLCPP_INFO(this->get_logger(), "Nav2 goals cancelled.");
        goal_active_ = false;
      });
  }

  bool isSafeGoal(const nav_msgs::msg::OccupancyGrid &map,
                  double wx, double wy,
                  double min_clearance_m)
  {
    const auto &info = map.info;
    int gx = static_cast<int>((wx - info.origin.position.x) / info.resolution);
    int gy = static_cast<int>((wy - info.origin.position.y) / info.resolution);

    int radius_cells = static_cast<int>(min_clearance_m / info.resolution);

    for (int dy = -radius_cells; dy <= radius_cells; ++dy) {
      for (int dx = -radius_cells; dx <= radius_cells; ++dx) {
        int nx = gx + dx;
        int ny = gy + dy;
        if (nx < 0 || ny < 0 ||
            nx >= static_cast<int>(info.width) ||
            ny >= static_cast<int>(info.height)) {
          continue;
        }
        int idx = ny * static_cast<int>(info.width) + nx;
        int8_t v = map.data[idx];
        if (v == 100) {
          return false;
        }
      }
    }
    return true;
  }
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<FrontierExplorerNode>();
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
