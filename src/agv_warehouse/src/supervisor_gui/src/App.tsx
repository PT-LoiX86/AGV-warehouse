// src/App.tsx
import React, { useState } from "react";
import { useROS } from "./hooks/useROS";
import { MapDisplay } from "./components/MapDisplay";
import { WaypointManager } from "./components/WaypointManager";
import type { Waypoint } from "./types/waypoint";
import type { Task } from "./types/task";

function App() {
  const {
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
  } = useROS();

  const exploring =
    (exploreStatus === "started" || exploreStatus === "running") &&
    !explorationCompleted;

  const buttonLabel = explorationCompleted
    ? "Explored!"
    : exploring
    ? "Exploring..."
    : "Start Exploration";

  const [waypoints, setWaypoints] = useState<Waypoint[]>([]);
  const [counter, setCounter] = useState(1);
  const [tasks, setTasks] = useState<Task[]>([]);
  const [executingTasks, setExecutingTasks] = useState(false);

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

  const handleAddTask = (wp: Waypoint) => {
    const task: Task = {
      id: `task_${Date.now()}_${Math.random().toString(16).slice(2)}`,
      waypoint: wp,
    };
    setTasks((prev) => [...prev, task]);
  };

  const moveTaskUp = (taskId: string) => {
    setTasks((prev) => {
      const idx = prev.findIndex((t) => t.id === taskId);
      if (idx <= 0) return prev;
      const copy = [...prev];
      const tmp = copy[idx - 1];
      copy[idx - 1] = copy[idx];
      copy[idx] = tmp;
      return copy;
    });
  };

  const moveTaskDown = (taskId: string) => {
    setTasks((prev) => {
      const idx = prev.findIndex((t) => t.id === taskId);
      if (idx === -1 || idx === prev.length - 1) return prev;
      const copy = [...prev];
      const tmp = copy[idx + 1];
      copy[idx + 1] = copy[idx];
      copy[idx] = tmp;
      return copy;
    });
  };

  const deleteTask = (taskId: string) => {
    setTasks((prev) => prev.filter((t) => t.id !== taskId));
  };

  // Execute all tasks sequentially
  const handleExecuteTasks = async () => {
    if (executingTasks) return;
    if (tasks.length === 0) return;
    if (robotMode !== "Idle") return;

    setExecutingTasks(true);

    try {
      for (const task of tasks) {
        console.log("[Tasks] Starting", task.waypoint.name);

        // 1) Ensure robot is idle before starting this task
        await waitForIdle(robotModeGetter);

        // 2) Send go_to_point
        await goToPoint(task.waypoint.x, task.waypoint.y, 0.0);

        // 3) Wait until it actually starts moving (mode != Idle)
        await waitForNotIdle(robotModeGetter);

        // 4) Then wait until it finishes and returns to Idle
        await waitForIdle(robotModeGetter);

        console.log("[Tasks] Finished", task.waypoint.name);
      }
    } catch (e) {
      console.error("Task execution error", e);
    } finally {
      setExecutingTasks(false);
      // optional: clear the queue after running
      // setTasks([]);
    }
  };

  // Small helper to always see latest robotMode inside async
  const robotModeRef = React.useRef(robotMode);
  React.useEffect(() => {
    robotModeRef.current = robotMode;
  }, [robotMode]);
  const robotModeGetter = () => robotModeRef.current;

  // Wait until robotMode becomes "Idle"
  // helpers
  function waitForIdle(getMode: () => string): Promise<void> {
    return new Promise((resolve) => {
      if (getMode() === "Idle") {
        resolve();
        return;
      }
      const interval = setInterval(() => {
        if (getMode() === "Idle") {
          clearInterval(interval);
          resolve();
        }
      }, 200);
    });
  }

  function waitForNotIdle(getMode: () => string): Promise<void> {
    return new Promise((resolve) => {
      if (getMode() !== "Idle") {
        resolve();
        return;
      }
      const interval = setInterval(() => {
        if (getMode() !== "Idle") {
          clearInterval(interval);
          resolve();
        }
      }, 200);
    });
  }

  const executeDisabled =
    executingTasks || tasks.length === 0 || robotMode !== "Idle";

  // App.tsx (layout part)
  return (
    <div
      style={{
        display: "flex",
        gap: "16px",
        padding: "16px",
        boxSizing: "border-box",
        height: "100vh",
      }}
    >
      {/* Left: Map card*/}
      <div
        style={{
          flex: 1.5,
          background: "#fff",
          borderRadius: "8px",
          padding: "12px",
          boxShadow: "0 0 0 1px #e1e8ed",
          display: "flex",
          flexDirection: "column",
        }}
      >
        <h2 style={{ margin: "0 0 8px" }}>Map</h2>
        <div style={{ flex: 1, overflow: "hidden" }}>
          <MapDisplay
            map={map}
            robotPose={robotPose}
            waypoints={waypoints}
            onAddWaypoint={handleAddWaypoint}
          />
        </div>
        <div style={{ marginTop: "8px", display: "flex", gap: "8px" }}>
          <button
            onClick={startExploration}
            disabled={exploring || explorationCompleted}
          >
            {buttonLabel}
          </button>
        </div>
      </div>

      {/* Right column: Waypoints, Tasks, Status*/}
      <div
        style={{
          flex: 1.2,
          display: "flex",
          flexDirection: "column",
          gap: "12px",
        }}
      >
        {/* Waypoints*/}
        <div
          style={{
            flex: 4.5,
            background: "#fff",
            borderRadius: "8px",
            padding: "12px",
            boxShadow: "0 0 0 1px #e1e8ed",
            display: "flex",
            flexDirection: "column",
            minHeight: 0,
          }}
        >
          <h2 style={{ margin: "0 0 8px" }}>Waypoints</h2>
          <div style={{ flex: 1, overflowY: "auto" }}>
            <WaypointManager
              waypoints={waypoints}
              onGoTo={handleGoTo}
              onDelete={handleDelete}
              onAddTask={handleAddTask}
            />
          </div>
        </div>

        {/* Tasks*/}
        <div
          style={{
            flex: 4.5,
            background: "#fff",
            borderRadius: "8px",
            padding: "12px",
            boxShadow: "0 0 0 1px #e1e8ed",
            display: "flex",
            flexDirection: "column",
            minHeight: 0,
          }}
        >
          <h2 style={{ margin: "0 0 8px" }}>Tasks</h2>
          <div style={{ flex: 1, overflowY: "auto" }}>
            {tasks.length === 0 ? (
              <p style={{ margin: 0, color: "#666", fontSize: "14px" }}>
                No tasks yet.
              </p>
            ) : (
              tasks.map((t, idx) => (
                <div
                  key={t.id}
                  style={{
                    display: "flex",
                    justifyContent: "space-between",
                    alignItems: "center",
                    marginBottom: 4,
                  }}
                >
                  <span>
                    {idx + 1}. {t.waypoint.name}
                  </span>
                  <div style={{ display: "flex", gap: "4px" }}>
                    <button onClick={() => moveTaskUp(t.id)}>↑</button>
                    <button onClick={() => moveTaskDown(t.id)}>↓</button>
                    <button onClick={() => deleteTask(t.id)}>Delete</button>
                  </div>
                </div>
              ))
            )}
          </div>
          <div style={{ marginTop: "8px" }}>
            <button onClick={handleExecuteTasks} disabled={executeDisabled}>
              Execute
            </button>
          </div>
        </div>

        {/* Status*/}
        <div
          style={{
            flex: 1,
            background: "#fff",
            borderRadius: "8px",
            padding: "12px",
            boxShadow: "0 0 0 1px #e1e8ed",
            display: "flex",
            flexDirection: "column",
            justifyContent: "center",
            fontSize: "14px",
          }}
        >
          <h2 style={{ margin: "0 0 6px" }}>Status</h2>
          <div style={{ lineHeight: 1.5 }}>
            <div>
              <strong>Connected:</strong> {connected ? "Yes" : "No"}
            </div>
            <div>
              <strong>Status:</strong> {robotMode}
            </div>
            <div>
              <strong>Position:</strong>{" "}
              {robotPose
                ? `(${robotPose.x.toFixed(2)}, ${robotPose.y.toFixed(2)})`
                : "Unknown"}
            </div>
          </div>
        </div>
      </div>
    </div>
  );
}

export default App;
