import { useEffect, useState } from "react";
import { ros, ROSLIB } from "../services/ros";
import type { OccupancyGridRos, OccupancyGridMsg, MapMeta } from "../types/map";
import type { PoseStampedRos, RobotPose } from "../types/robot";

export function useROS() {
  const [map, setMap] = useState<OccupancyGridMsg | null>(null);
  const [robotPose, setRobotPose] = useState<RobotPose | null>(null);
  const [connected, setConnected] = useState(false);
  const [goToPointStatus, setGoToPointStatus] = useState("");

  useEffect(() => {
    ros.on("connection", () => setConnected(true));
    ros.on("close", () => setConnected(false));

    const mapTopic = new ROSLIB.Topic({
      ros,
      name: "/map",
      messageType: "nav_msgs/msg/OccupancyGrid",
    });

    mapTopic.subscribe((msg: OccupancyGridRos) => {
      console.log("[GUI] Got /map", msg.info.width, msg.info.height);
      const info: MapMeta = {
        width: msg.info.width,
        height: msg.info.height,
        resolution: msg.info.resolution,
        origin: {
          x: msg.info.origin.position.x,
          y: msg.info.origin.position.y,
          yaw: 0,
        },
      };
      setMap({
        info,
        data: Int8Array.from(msg.data),
      });
    });

    const poseTopic = new ROSLIB.Topic({
      ros,
      name: "/robot_pose",
      messageType: "geometry_msgs/msg/PoseStamped",
    });

    poseTopic.subscribe((msg: PoseStampedRos) => {
      const { x, y } = msg.pose.position;
      const o = msg.pose.orientation;
      const yaw = Math.atan2(
        2.0 * (o.w * o.z + o.x * o.y),
        1.0 - 2.0 * (o.y * o.y + o.z * o.z)
      );
      setRobotPose({ x, y, yaw });
    });

    const feedbackTopic = new ROSLIB.Topic({
      ros,
      name: "/go_to_point/feedback",
      messageType: "std_msgs/msg/String",
    });

    feedbackTopic.subscribe((msg: { data: string }) => {
      setGoToPointStatus(msg.data);
    });

    return () => {
      mapTopic.unsubscribe();
      poseTopic.unsubscribe();
      feedbackTopic.unsubscribe();
    };
  }, []);

  const exportMap = async () => {
    const service = new ROSLIB.Service({
      ros,
      name: "/export_map",
      serviceType: "std_srvs/srv/Trigger",
    });

    return new Promise((resolve, reject) => {
      const request = {}; // no new ROSLIB.ServiceRequest
      service.callService(
        request,
        (result: any) => resolve(result),
        (error: any) => reject(error)
      );
    });
  };

  const goToPoint = async (x: number, y: number, yaw = 0) => {
    const service = new ROSLIB.Service({
      ros,
      name: "/go_to_point",
      serviceType: "agv_warehouse/srv/GoToPoint",
    });

    return new Promise((resolve, reject) => {
      const request = { x, y, yaw }; // plain object
      service.callService(
        request,
        (result: any) => resolve(result),
        (error: any) => reject(error)
      );
    });
  };

  return { map, robotPose, connected, exportMap, goToPoint, goToPointStatus };
}
