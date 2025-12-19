import type { Waypoint } from "./waypoint";

export interface Task {
  id: string; // unique task id
  waypoint: Waypoint; // the waypoint to go to
}
