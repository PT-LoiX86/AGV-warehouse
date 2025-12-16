import React, { useEffect, useRef } from "react";
import type { OccupancyGridMsg } from "../types/map";
import type { RobotPose } from "../types/robot";
import type { Waypoint } from "../types/waypoint";
import {
  mapPixelToCanvas,
  canvasToMapPixel,
  mapPixelToWorld,
} from "../utils/coords";

interface Props {
  map: OccupancyGridMsg | null;
  robotPose: RobotPose | null;
  waypoints: Waypoint[];
  onAddWaypoint: (x: number, y: number) => void;
}

const CANVAS_SIZE = 600;

export const MapDisplay: React.FC<Props> = ({
  map,
  robotPose,
  waypoints,
  onAddWaypoint,
}) => {
  const canvasRef = useRef<HTMLCanvasElement | null>(null);

  useEffect(() => {
    const canvas = canvasRef.current;
    if (!canvas || !map) return;
    const ctx = canvas.getContext("2d");
    if (!ctx) return;

    const { width, height } = map.info;
    console.log("[GUI] Drawing map", width, height, map.data.length);

    const imgData = ctx.createImageData(width, height);

    for (let i = 0; i < width * height; ++i) {
      const v = map.data[i];
      let r = 0,
        g = 0,
        b = 0,
        a = 255;
      if (v === 100) {
        // obstacle
        r = g = b = 20;
      } else if (v === 0) {
        // free
        r = g = b = 255;
      } else {
        // unknown
        r = g = b = 180;
      }
      imgData.data[4 * i + 0] = r;
      imgData.data[4 * i + 1] = g;
      imgData.data[4 * i + 2] = b;
      imgData.data[4 * i + 3] = a;
    }

    // draw map (upside down to match ROS)
    const offCanvas = document.createElement("canvas");
    offCanvas.width = width;
    offCanvas.height = height;
    const offCtx = offCanvas.getContext("2d")!;
    offCtx.putImageData(imgData, 0, 0);

    ctx.clearRect(0, 0, CANVAS_SIZE, CANVAS_SIZE);
    ctx.save();
    ctx.translate(0, CANVAS_SIZE);
    ctx.scale(CANVAS_SIZE / width, -CANVAS_SIZE / height);
    ctx.drawImage(offCanvas, 0, 0);
    ctx.restore();

    // draw waypoints
    ctx.save();
    ctx.fillStyle = "#27AE60";
    ctx.strokeStyle = "#27AE60";
    ctx.font = "12px monospace";
    for (const wp of waypoints) {
      const { mx, my } = worldToMapPixelLocal(wp.x, wp.y, map);
      const { cx, cy } = mapPixelToCanvas(
        mx,
        my,
        map.info,
        CANVAS_SIZE,
        CANVAS_SIZE
      );
      ctx.beginPath();
      ctx.arc(cx, cy, 5, 0, 2 * Math.PI);
      ctx.fill();
      ctx.fillText(wp.name, cx + 6, cy - 6);
    }
    ctx.restore();

    // draw robot
    if (robotPose) {
      const { mx, my } = worldToMapPixelLocal(robotPose.x, robotPose.y, map);
      const { cx, cy } = mapPixelToCanvas(
        mx,
        my,
        map.info,
        CANVAS_SIZE,
        CANVAS_SIZE
      );
      ctx.save();
      ctx.fillStyle = "#3498DB";
      ctx.beginPath();
      ctx.arc(cx, cy, 6, 0, 2 * Math.PI);
      ctx.fill();
      const len = 15;
      const hx = cx + len * Math.cos(-robotPose.yaw + Math.PI / 2);
      const hy = cy + len * Math.sin(-robotPose.yaw + Math.PI / 2);
      ctx.strokeStyle = "#FFFFFF";
      ctx.beginPath();
      ctx.moveTo(cx, cy);
      ctx.lineTo(hx, hy);
      ctx.stroke();
      ctx.restore();
    }
  }, [map, robotPose, waypoints]);

  const handleClick = (e: React.MouseEvent<HTMLCanvasElement>) => {
    if (!map) return;
    const rect = e.currentTarget.getBoundingClientRect();
    const cx = e.clientX - rect.left;
    const cy = e.clientY - rect.top;
    const { mx, my } = canvasToMapPixel(
      cx,
      cy,
      map.info,
      CANVAS_SIZE,
      CANVAS_SIZE
    );
    const ix = Math.floor(mx);
    const iy = Math.floor(my);
    if (ix < 0 || iy < 0 || ix >= map.info.width || iy >= map.info.height)
      return;
    const idx = iy * map.info.width + ix;
    const cell = map.data[idx];
    if (cell !== 0) {
      console.log("Clicked non-free cell, ignoring");
      return;
    }
    const { x, y } = mapPixelToWorld(mx + 0.5, my + 0.5, map.info);
    onAddWaypoint(x, y);
  };

  return (
    <canvas
      ref={canvasRef}
      width={CANVAS_SIZE}
      height={CANVAS_SIZE}
      style={{ border: "1px solid #ccc" }}
      onClick={handleClick}
    />
  );
};

function worldToMapPixelLocal(x: number, y: number, map: OccupancyGridMsg) {
  const mx = (x - map.info.origin.x) / map.info.resolution;
  const my = (y - map.info.origin.y) / map.info.resolution;
  return { mx, my };
}
