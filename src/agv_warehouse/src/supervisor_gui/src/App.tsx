// src/App.tsx
import React, { useState } from "react";
import { useROS } from "./hooks/useROS";
import { MapDisplay } from "./components/MapDisplay";
import { WaypointManager } from "./components/WaypointManager";
import type { Waypoint } from "./types/waypoint";

function App() {
  const { map, robotPose, connected, exportMap, goToPoint, goToPointStatus } =
    useROS();

  const [waypoints, setWaypoints] = useState<Waypoint[]>([]);
  const [counter, setCounter] = useState(1);

  const handleAddWaypoint = (x: number, y: number) => {
    const id = `wp_${counter}`;
    const wp: Waypoint = { id, name: `Waypoint_${counter}`, x, y };
    setWaypoints((prev) => [...prev, wp]);
    setCounter((c) => c + 1);
  };

  const handleGoTo = async (wp: Waypoint) => {
    try {
      await goToPoint(wp.x, wp.y, 0.0);
    } catch (e) {
      console.error("go_to_point failed", e);
    }
  };

  const handleDelete = (id: string) => {
    setWaypoints((prev) => prev.filter((w) => w.id !== id));
  };

  const handleExportMap = async () => {
    try {
      const res = await exportMap();
      console.log("Export map response", res);
      alert("Map export requested");
    } catch (e) {
      console.error("export_map failed", e);
    }
  };

  return (
    <div style={{ display: "flex", padding: 16, gap: 16 }}>
      <div>
        <h2>AGV Map</h2>
        <div>ROS Connected: {connected ? "Yes" : "No"}</div>
        <MapDisplay
          map={map}
          robotPose={robotPose}
          waypoints={waypoints}
          onAddWaypoint={handleAddWaypoint}
        />
        <button onClick={handleExportMap}>Save Map</button>
        <div style={{ marginTop: 16 }}>
          <h3>Status</h3>
          {robotPose ? (
            <div>
              Pose: ({robotPose.x.toFixed(2)}, {robotPose.y.toFixed(2)}) yaw{" "}
              {robotPose.yaw.toFixed(2)}
            </div>
          ) : (
            <div>No pose</div>
          )}
          {goToPointStatus && (
            <div style={{ marginTop: 8 }}>Nav2: {goToPointStatus}</div>
          )}
        </div>
      </div>
      <div>
        <WaypointManager
          waypoints={waypoints}
          onGoTo={handleGoTo}
          onDelete={handleDelete}
        />
      </div>
    </div>
  );
}

export default App;
