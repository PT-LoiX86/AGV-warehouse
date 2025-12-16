import type { MapMeta } from "../types/map";

export function worldToMapPixel(
  x: number,
  y: number,
  info: MapMeta
): { mx: number; my: number } {
  const mx = (x - info.origin.x) / info.resolution;
  const my = (y - info.origin.y) / info.resolution;
  return { mx, my };
}

export function mapPixelToWorld(
  mx: number,
  my: number,
  info: MapMeta
): { x: number; y: number } {
  const x = info.origin.x + mx * info.resolution;
  const y = info.origin.y + my * info.resolution;
  return { x, y };
}

// Canvas coordinates (origin top-left) from map pixel
export function mapPixelToCanvas(
  mx: number,
  my: number,
  info: MapMeta,
  canvasWidth: number,
  canvasHeight: number
): { cx: number; cy: number } {
  const sx = canvasWidth / info.width;
  const sy = canvasHeight / info.height;
  const scale = Math.min(sx, sy);
  const cx = mx * scale;
  const cy = (info.height - 1 - my) * scale;
  return { cx, cy };
}

// Inverse: canvas click → map pixel (float)
export function canvasToMapPixel(
  cx: number,
  cy: number,
  info: MapMeta,
  canvasWidth: number,
  canvasHeight: number
): { mx: number; my: number } {
  const sx = canvasWidth / info.width;
  const sy = canvasHeight / info.height;
  const scale = Math.min(sx, sy);
  const mx = cx / scale;
  const my = info.height - 1 - cy / scale;
  return { mx, my };
}
