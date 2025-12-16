export interface RobotPose {
  x: number;
  y: number;
  yaw: number; // radians
}

// ROS PoseStamped JSON (rosbridge)
export interface PoseStampedRos {
  header: {
    stamp: { sec: number; nanosec: number };
    frame_id: string;
  };
  pose: {
    position: { x: number; y: number; z: number };
    orientation: { x: number; y: number; z: number; w: number };
  };
}
