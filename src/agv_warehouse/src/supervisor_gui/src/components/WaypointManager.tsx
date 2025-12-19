import React from "react";
import type { Waypoint } from "../types/waypoint";

interface Props {
  waypoints: Waypoint[];
  onGoTo: (wp: Waypoint) => void;
  onDelete: (id: string) => void;
  onAddTask: (wp: Waypoint) => void;
}

export const WaypointManager: React.FC<Props> = ({
  waypoints,
  onGoTo,
  onDelete,
  onAddTask,
}) => {
  if (waypoints.length === 0) {
    return (
      <p style={{ margin: 0, color: "#666", fontSize: "14px" }}>
        No waypoints yet.
      </p>
    );
  }

  return (
    <div>
      {waypoints.map((wp) => (
        <div
          key={wp.id}
          style={{
            display: "flex",
            justifyContent: "space-between",
            alignItems: "center",
            marginBottom: 4,
          }}
        >
          <span>{wp.name}</span>
          <div style={{ display: "flex", gap: "4px" }}>
            <button onClick={() => onGoTo(wp)}>Go</button>
            <button onClick={() => onAddTask(wp)}>Add to Tasks</button>
            <button onClick={() => onDelete(wp.id)}>Delete</button>
          </div>
        </div>
      ))}
    </div>
  );
};
