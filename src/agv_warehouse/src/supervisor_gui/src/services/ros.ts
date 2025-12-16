// src/services/ros.ts
import * as ROSLIB from "roslib";

export const ros = new ROSLIB.Ros({
  url: "ws://127.0.0.1:9090",
});

ros.on("connection", () => {
  console.log("[ROSLIB] Connected to rosbridge");
});

ros.on("error", (error) => {
  console.error("[ROSLIB] Error connecting to rosbridge:", error);
});

ros.on("close", () => {
  console.log("[ROSLIB] Connection to rosbridge closed");
});

export { ROSLIB }; // <-- important: re-export
