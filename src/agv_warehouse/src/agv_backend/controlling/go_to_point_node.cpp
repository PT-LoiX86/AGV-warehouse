#include <memory>
#include <string>
#include <chrono>

#include "rclcpp/rclcpp.hpp"
#include "rclcpp_action/rclcpp_action.hpp"

#include "nav2_msgs/action/navigate_to_pose.hpp"
#include "geometry_msgs/msg/pose_stamped.hpp"
#include "std_msgs/msg/string.hpp"

#include "agv_warehouse/srv/go_to_point.hpp"  // Generated from GoToPoint.srv

using namespace std::chrono_literals;
using GoToPoint = agv_warehouse::srv::GoToPoint;
using NavigateToPose = nav2_msgs::action::NavigateToPose;

class GoToPointNode : public rclcpp::Node
{
public:
  GoToPointNode()
  : Node("go_to_point_node")
  {
    using std::placeholders::_1;
    using std::placeholders::_2;

    // Service for GUI / external callers
    srv_ = this->create_service<GoToPoint>(
      "go_to_point",
      std::bind(&GoToPointNode::handle_service, this, _1, _2));

    // Action client to Nav2
    action_client_ = rclcpp_action::create_client<NavigateToPose>(
      this, "navigate_to_pose");

    // Feedback publisher
    feedback_pub_ = this->create_publisher<std_msgs::msg::String>(
      "go_to_point/feedback", 10);

    RCLCPP_INFO(this->get_logger(), "GoToPointNode ready on /go_to_point");
  }

private:
  rclcpp::Service<GoToPoint>::SharedPtr srv_;
  rclcpp_action::Client<NavigateToPose>::SharedPtr action_client_;
  rclcpp::Publisher<std_msgs::msg::String>::SharedPtr feedback_pub_;

  rclcpp_action::ClientGoalHandle<NavigateToPose>::SharedPtr current_goal_handle_;
  double initial_distance_ = 0.0;

  void handle_service(
    const std::shared_ptr<GoToPoint::Request> request,
    std::shared_ptr<GoToPoint::Response> response)
  {
    if (!action_client_->wait_for_action_server(5s)) {
      response->success = false;
      response->message = "navigate_to_pose action server not available";
      RCLCPP_ERROR(this->get_logger(), "%s", response->message.c_str());
      return;
    }

    // Build goal in map frame
    NavigateToPose::Goal goal;
    goal.pose.header.frame_id = "map";
    goal.pose.header.stamp = this->now();
    goal.pose.pose.position.x = request->x;
    goal.pose.pose.position.y = request->y;
    goal.pose.pose.position.z = 0.0;

    // Convert yaw -> quaternion (z-yaw on planar robot)
    double yaw = request->yaw;
    double half_yaw = yaw * 0.5;
    goal.pose.pose.orientation.x = 0.0;
    goal.pose.pose.orientation.y = 0.0;
    goal.pose.pose.orientation.z = std::sin(half_yaw);
    goal.pose.pose.orientation.w = std::cos(half_yaw);

    RCLCPP_INFO(
      this->get_logger(),
      "Sending NavigateToPose goal: x=%.2f, y=%.2f, yaw=%.2f",
      request->x, request->y, request->yaw);

    // Estimate initial distance for simple progress (just Euclidean)
    initial_distance_ = std::hypot(request->x, request->y);  // crude but enough

    // Prepare callbacks
    auto send_goal_options =
      rclcpp_action::Client<NavigateToPose>::SendGoalOptions();

    send_goal_options.goal_response_callback =
      std::bind(&GoToPointNode::on_goal_response, this, std::placeholders::_1);

    send_goal_options.feedback_callback =
      std::bind(&GoToPointNode::on_feedback, this,
        std::placeholders::_1, std::placeholders::_2);

    send_goal_options.result_callback =
      std::bind(&GoToPointNode::on_result, this,
        std::placeholders::_1, response);

    // Send goal asynchronously; the service call will complete in result callback
    action_client_->async_send_goal(goal, send_goal_options);
  }

  void on_goal_response(
    rclcpp_action::ClientGoalHandle<NavigateToPose>::SharedPtr goal_handle)
  {
    if (!goal_handle) {
      RCLCPP_ERROR(this->get_logger(), "NavigateToPose goal was rejected");
      publish_feedback_text("Goal rejected by Nav2");
    } else {
      current_goal_handle_ = goal_handle;
      RCLCPP_INFO(this->get_logger(), "NavigateToPose goal accepted");
      publish_feedback_text("Goal accepted, navigating...");
    }
  }

  void on_feedback(
    rclcpp_action::ClientGoalHandle<NavigateToPose>::SharedPtr,
    const std::shared_ptr<const NavigateToPose::Feedback> feedback)
  {
    double remaining = feedback->distance_remaining;
    double progress = 0.0;
    if (initial_distance_ > 0.0) {
      progress = 1.0 - remaining / initial_distance_;
      if (progress < 0.0) progress = 0.0;
      if (progress > 1.0) progress = 1.0;
    }

    char buf[128];
    std::snprintf(
      buf, sizeof(buf),
      "Navigating: remaining %.2f m (progress %.0f%%)",
      remaining, progress * 100.0);

    publish_feedback_text(buf);
  }

  void on_result(
    const rclcpp_action::ClientGoalHandle<NavigateToPose>::WrappedResult & result,
    std::shared_ptr<GoToPoint::Response> response)
  {
    switch (result.code) {
      case rclcpp_action::ResultCode::SUCCEEDED:
        response->success = true;
        response->message = "Navigation succeeded";
        publish_feedback_text("Navigation succeeded");
        RCLCPP_INFO(this->get_logger(), "%s", response->message.c_str());
        break;
      case rclcpp_action::ResultCode::ABORTED:
        response->success = false;
        response->message = "Navigation aborted";
        publish_feedback_text("Navigation aborted");
        RCLCPP_WARN(this->get_logger(), "%s", response->message.c_str());
        break;
      case rclcpp_action::ResultCode::CANCELED:
        response->success = false;
        response->message = "Navigation canceled";
        publish_feedback_text("Navigation canceled");
        RCLCPP_WARN(this->get_logger(), "%s", response->message.c_str());
        break;
      default:
        response->success = false;
        response->message = "Unknown result code";
        publish_feedback_text("Navigation finished with unknown code");
        RCLCPP_WARN(this->get_logger(), "%s", response->message.c_str());
        break;
    }
  }

  void publish_feedback_text(const std::string & text)
  {
    auto msg = std_msgs::msg::String();
    msg.data = text;
    feedback_pub_->publish(msg);
  }
};

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  auto node = std::make_shared<GoToPointNode>();
  rclcpp::spin(node);
  rclcpp::shutdown();
  return 0;
}
