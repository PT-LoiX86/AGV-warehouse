#include <cstdlib>
#include <memory>
#include "rclcpp/rclcpp.hpp"
#include "std_srvs/srv/trigger.hpp"

class MapExporterNode : public rclcpp::Node
{
public:
  MapExporterNode()
  : Node("map_exporter")
  {
    srv_ = this->create_service<std_srvs::srv::Trigger>(
      "export_map",
      std::bind(&MapExporterNode::handleExport, this,
                std::placeholders::_1, std::placeholders::_2));

    RCLCPP_INFO(this->get_logger(), "MapExporterNode ready on /export_map");
  }

private:
  rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr srv_;

  void handleExport(
      const std::shared_ptr<std_srvs::srv::Trigger::Request> /*req*/,
      std::shared_ptr<std_srvs::srv::Trigger::Response> res)
  {
    std::string prefix =
      "/home/loipt/Projects/University/AGV/maps/warehouse";

    std::string cmd =
      "ros2 run nav2_map_server map_saver_cli "
        "-f " + prefix + " --occ 0.65 --free 0.25";

    int ret = std::system(cmd.c_str());
    if (ret == 0) {
      res->success = true;
      res->message = "Map saved to " + prefix + ".pgm / .yaml";
      RCLCPP_INFO(this->get_logger(), "%s", res->message.c_str());
    } else {
      res->success = false;
      res->message = "map_saver_cli failed, code " + std::to_string(ret);
      RCLCPP_WARN(this->get_logger(), "%s", res->message.c_str());
    }
  }
};

int main(int argc, char **argv)
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<MapExporterNode>());
  rclcpp::shutdown();
  return 0;
}
