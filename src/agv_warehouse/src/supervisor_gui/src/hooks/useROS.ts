import { useEffect, useState } from "react";
import { ros, ROSLIB } from "../services/ros";
import type { OccupancyGridRos, OccupancyGridMsg, MapMeta } from "../types/map";
import type { PoseStampedRos, RobotPose } from "../types/robot";

export function useROS() {
  const [map, setMap] = useState<OccupancyGridMsg | null>(null);
  const [robotPose, setRobotPose] = useState<RobotPose | null>(null);
  const [connected, setConnected] = useState(false);
  const [goToPointStatus, setGoToPointStatus] = useState("");
  const [exploreStatus, setExploreStatus] = useState<string>("");
  const [exploreProgress, setExploreProgress] = useState<number>(0);
  const [explorationCompleted, setExplorationCompleted] = useState(false);
  const [robotMode, setRobotMode] = useState<
    "Idle" | "Exploring" | "Travelling"
  >("Idle");

  useEffect(() => {
    ros.on("connection", () => setConnected(true));
    ros.on("close", () => setConnected(false));

    const mapTopic = new ROSLIB.Topic({
      ros,
      name: "/map",
      messageType: "nav_msgs/msg/OccupancyGrid",
    });

    const explorationStatusTopic = new ROSLIB.Topic({
      ros,
      name: "/frontier_explorer/status",
      messageType: "std_msgs/msg/String",
    });

    explorationStatusTopic.subscribe((msg: { data: string }) => {
      console.log("exploration_status:", msg.data);
      setExploreStatus(msg.data);

      if (msg.data === "started" || msg.data === "running") {
        setRobotMode("Exploring");
        // exploration in progress => not completed yet
        setExplorationCompleted(false);
      } else if (msg.data === "completed") {
        setRobotMode((prev) => (prev === "Travelling" ? prev : "Idle"));
        // mark exploration as completed once
        setExplorationCompleted(true);
      }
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
      const txt = msg.data;
      setGoToPointStatus(txt);

      if (txt.toLowerCase().startsWith("goal accepted")) {
        setRobotMode("Travelling");
      } else if (txt.toLowerCase().startsWith("navigating")) {
        setRobotMode("Travelling");
      } else if (
        txt.startsWith("Navigation succeeded") ||
        txt.startsWith("Navigation aborted") ||
        txt.startsWith("Navigation canceled")
      ) {
        setRobotMode((prev) =>
          exploreStatus === "running" ? "Exploring" : "Idle"
        );
      }
    });

    return () => {
      mapTopic.unsubscribe();
      poseTopic.unsubscribe();
      feedbackTopic.unsubscribe();
      explorationStatusTopic.unsubscribe();
    };
  }, []);

  const exportMap = async () => {
    const service = new ROSLIB.Service({
      ros,
      name: "/export_map",
      serviceType: "std_srvs/srv/Trigger",
    });

    return new Promise((resolve, reject) => {
      const request = {};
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
      const request = { x, y, yaw };
      service.callService(
        request,
        (result: any) => resolve(result),
        (error: any) => reject(error)
      );
    });
  };

  const progressTopic = new ROSLIB.Topic({
    ros,
    name: "/frontier_explorer/progress",
    messageType: "std_msgs/msg/Float32",
  });

  progressTopic.subscribe((msg: { data: number }) => {
    const p = msg.data;
    console.log("Progress msg:", p);
    setExploreProgress(p);
  });

  const startExploration = async () => {
    // If already completed once, do nothing
    if (explorationCompleted) {
      return;
    }

    const service = new ROSLIB.Service({
      ros,
      name: "/start_exploration",
      serviceType: "agv_warehouse/srv/StartExploration",
    });

    return new Promise<void>((resolve, reject) => {
      const request = {};
      service.callService(
        request,
        (result: { started: boolean; progress: number; message: string }) => {
          if (result.started) {
            setExploreStatus("started");
            setExplorationCompleted(false); // starting again (if allowed)
          }
          setExploreProgress(result.progress);
          resolve();
        },
        (error: any) => {
          console.error("start_exploration failed", error);
          setExploreStatus("Exploration service error");
          reject(error);
        }
      );
    });
  };

  return {
    map,
    robotPose,
    connected,
    exportMap,
    goToPoint,
    goToPointStatus,
    exploreStatus,
    exploreProgress,
    startExploration,
    explorationCompleted,
    robotMode,
  };
}
