// src/components/WaypointManager.tsx
import React from "react";
import type { Waypoint } from "../types/waypoint";

interface Props {
  waypoints: Waypoint[];
  onGoTo: (wp: Waypoint) => void;
  onDelete: (id: string) => void;
}

export const WaypointManager: React.FC<Props> = ({
  waypoints,
  onGoTo,
  onDelete,
}) => {
  return (
    <div>
      <h3>Waypoints</h3>
      <ul>
        {waypoints.map((wp) => (
          <li key={wp.id}>
            {wp.name} ({wp.x.toFixed(2)}, {wp.y.toFixed(2)})
            <button onClick={() => onGoTo(wp)}>Go</button>
            <button onClick={() => onDelete(wp.id)}>Delete</button>
          </li>
        ))}
      </ul>
    </div>
  );
};
