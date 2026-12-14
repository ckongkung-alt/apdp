#!/usr/bin/env python3
"""Receives POST logs from WZHook net_logger on iPhone. Run on PC before playing."""
from http.server import HTTPServer, BaseHTTPRequestHandler
from datetime import datetime

LOG_FILE = "wzhook_net.log"

class Handler(BaseHTTPRequestHandler):
    def do_POST(self):
        length = int(self.headers.get("Content-Length", 0))
        body = self.rfile.read(length).decode("utf-8", errors="replace").strip()
        ts = datetime.now().strftime("%H:%M:%S")
        line = f"[{ts}] {body}"
        print(line)
        with open(LOG_FILE, "a", encoding="utf-8") as f:
            f.write(line + "\n")
        self.send_response(200)
        self.end_headers()

    def log_message(self, *_):
        pass  # suppress default access log

if __name__ == "__main__":
    server = HTTPServer(("0.0.0.0", 9876), Handler)
    print(f"Listening on 0.0.0.0:9876 — log -> {LOG_FILE}")
    print("Start the game on iPhone, then check the log here.")
    server.serve_forever()
