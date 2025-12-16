type RosCallback = (msg: any) => void;

interface TopicSub {
  topic: string;
  type: string;
  callback: RosCallback;
}

export class RosbridgeClient {
  private ws: WebSocket | null = null;
  private url: string;
  private idCounter = 1;
  private topics: TopicSub[] = [];

  constructor(url: string) {
    this.url = url;
  }

  connect() {
    console.log("[ROSBRIDGE] connect() called");
    if (
      this.ws &&
      (this.ws.readyState === WebSocket.OPEN ||
        this.ws.readyState === WebSocket.CONNECTING)
    ) {
      return;
    }

    this.ws = new WebSocket(this.url);

    this.ws.onopen = () => {
      console.log("[ROSBRIDGE] Connected");
      // re-subscribe
      this.topics.forEach((t) => this.sendSubscribe(t));
    };

    this.ws.onerror = (e) => {
      console.error("[ROSBRIDGE] Error event", e);
    };

    this.ws.onmessage = (event) => {
      const data = JSON.parse(event.data);
      console.log("[ROSBRIDGE RAW]", data);

      if (data.op === "publish") {
        const sub = this.topics.find((t) => t.topic === data.topic);
        if (sub) {
          sub.callback(data.msg);
        }
      }
    };

    this.ws.onclose = (e) =>
      console.log("[ROSBRIDGE] Disconnected", e.code, e.reason);
    this.ws.onerror = (e) => console.error("[ROSBRIDGE] Error", e);
  }

  private send(msg: any) {
    if (!this.ws || this.ws.readyState !== WebSocket.OPEN) return;
    this.ws.send(JSON.stringify(msg));
  }

  subscribe(topic: string, type: string, callback: RosCallback) {
    const sub: TopicSub = { topic, type, callback };
    this.topics.push(sub);
    this.sendSubscribe(sub);
  }

  private sendSubscribe(sub: TopicSub) {
    this.send({
      op: "subscribe",
      id: `sub:${sub.topic}`,
      topic: sub.topic,
      type: sub.type,
      queue_length: 1,
    });
  }

  callService(service: string, type: string, args: any = {}): Promise<any> {
    return new Promise((resolve, reject) => {
      const id = `srv:${service}:${this.idCounter++}`;
      const handler = (event: MessageEvent) => {
        const data = JSON.parse(event.data);
        if (data.op === "service_response" && data.id === id) {
          this.ws?.removeEventListener("message", handler);
          if (data.result === false) {
            reject(new Error(`Service ${service} failed`));
          } else {
            resolve(data.values);
          }
        }
      };
      this.ws?.addEventListener("message", handler);
      this.send({
        op: "call_service",
        id,
        service,
        type,
        args,
      });
    });
  }
}
