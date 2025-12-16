export interface MapMeta {
  width: number;
  height: number;
  resolution: number;
  origin: { x: number; y: number; yaw: number };
}

export interface OccupancyGridMsg {
  info: MapMeta;
  data: Int8Array; // -1,0,100,...
}

// ROS OccupancyGrid JSON (rosbridge)
export interface OccupancyGridRos {
  info: {
    width: number;
    height: number;
    resolution: number;
    origin: {
      position: { x: number; y: number; z: number };
      orientation: { x: number; y: number; z: number; w: number };
    };
  };
  data: number[];
}
