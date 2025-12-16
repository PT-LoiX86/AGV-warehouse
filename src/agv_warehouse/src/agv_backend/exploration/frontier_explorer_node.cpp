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

class FrontierExplorerNode : public rclcpp::Node
{
public:
  using NavigateToPose = nav2_msgs::action::NavigateToPose;
  using GoalHandleNav = rclcpp_action::ClientGoalHandle<NavigateToPose>;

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

    RCLCPP_INFO(this->get_logger(), "FrontierExplorerNode initialized");
  }

private:
  rclcpp::Subscription<nav_msgs::msg::OccupancyGrid>::SharedPtr map_sub_;
  rclcpp::Time last_goal_time_;
  rclcpp::Duration goal_cooldown_{3, 0};  // 3 seconds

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
        "map", "base_footprint", tf2::TimePointZero);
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
    auto dt = (now - last_goal_time_).seconds();

    if (now - last_goal_time_ < goal_cooldown_) {
      RCLCPP_DEBUG(this->get_logger(),
                  "Cooldown active (dt=%.2f s < %.2f s). "
                  "Not sending new goal to (%.2f, %.2f).",
                  dt, goal_cooldown_.seconds(), gx, gy);
      return;
    }

    if (!nav_client_->wait_for_action_server(std::chrono::seconds(1))) {
      RCLCPP_WARN(this->get_logger(),
                  "NavigateToPose action server not available. "
                  "Goal (%.2f, %.2f) not sent.", gx, gy);
      return;
    }

    NavigateToPose::Goal goal;
    goal.pose.header.frame_id = "map";
    goal.pose.header.stamp = this->get_clock()->now();
    goal.pose.pose.position.x = gx;
    goal.pose.pose.position.y = gy;
    goal.pose.pose.position.z = 0.0;
    goal.pose.pose.orientation.w = 1.0;  // facing arbitrary direction

    RCLCPP_INFO(this->get_logger(),
                "Sending goal to (%.2f, %.2f)", gx, gy);

    goal_active_ = true;
    last_goal_time_ = now;

    auto send_goal_options =
      rclcpp_action::Client<NavigateToPose>::SendGoalOptions();

    send_goal_options.result_callback =
      [this](const GoalHandleNav::WrappedResult &result) {
        goal_active_ = false;
        RCLCPP_INFO(this->get_logger(),
                "Nav2 result received with code %d", static_cast<int>(result.code));
        switch (result.code) {
          case rclcpp_action::ResultCode::SUCCEEDED:
            RCLCPP_INFO(this->get_logger(), "Nav2 goal reached.");
            break;
          case rclcpp_action::ResultCode::ABORTED:
            RCLCPP_WARN(this->get_logger(), "Nav2 goal aborted.");
            break;
          case rclcpp_action::ResultCode::CANCELED:
            RCLCPP_WARN(this->get_logger(), "Nav2 goal canceled.");
            break;
          default:
            RCLCPP_WARN(this->get_logger(), "Nav2 goal finished with unknown result.");
            break;
        }
      };

    nav_client_->async_send_goal(goal, send_goal_options);
  }

  void mapCallback(const nav_msgs::msg::OccupancyGrid::SharedPtr msg)
  {
    latest_map_ = msg;
    RCLCPP_INFO_THROTTLE(
      this->get_logger(), *this->get_clock(), 2000,
      "Received map: %u x %u, res=%.3f",
      msg->info.width, msg->info.height, msg->info.resolution);

    detectFrontiers(*msg);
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

    // Pick closest frontier centroid
    size_t best_idx = 0;
    double best_dist = std::numeric_limits<double>::infinity();
    std::pair<double,double> best_centroid;

    for (size_t i = 0; i < frontiers.size(); ++i) {
      auto centroid = gridToWorldCentroid(map, frontiers[i].cells);
      double dx = centroid.first - rx;
      double dy = centroid.second - ry;
      double dist = std::hypot(dx, dy);
      if (dist < best_dist) {
        best_dist = dist;
        best_idx = i;
        best_centroid = centroid;
      }
    }

    RCLCPP_INFO(this->get_logger(),
                "Closest frontier %zu at (%.2f, %.2f), dist=%.2f",
                best_idx, best_centroid.first, best_centroid.second, best_dist);

    double min_goal_distance = 0.1;  // meters

    if (best_dist < min_goal_distance) {
      RCLCPP_INFO(this->get_logger(),
                  "Closest frontier (%.2f, %.2f) is too close (%.2f m). "
                  "Not sending new goal.",
                  best_centroid.first, best_centroid.second, best_dist, min_goal_distance);
      return;
    }

    if (!goal_active_) {
      RCLCPP_INFO(this->get_logger(),
                  "No active goal. Requesting sendGoal for (%.2f, %.2f).",
                  best_centroid.first, best_centroid.second);
      sendGoal(best_centroid.first, best_centroid.second);
    } else {
      RCLCPP_DEBUG(this->get_logger(),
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
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<FrontierExplorerNode>();
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
