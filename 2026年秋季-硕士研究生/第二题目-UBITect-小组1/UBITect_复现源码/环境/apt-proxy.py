#!/usr/bin/env python3
"""Serve Ubuntu packages by downloading them with curl, which this network allows."""
import subprocess
import sys
import threading
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

UPSTREAM = "https://mirrors.aliyun.com"
CACHE = Path(__file__).resolve().parent / ".apt-cache"
LOCKS = {}
LOCKS_GUARD = threading.Lock()


def path_lock(path):
    with LOCKS_GUARD:
        lock = LOCKS.get(path)
        if lock is None:
            lock = threading.Lock()
            LOCKS[path] = lock
        return lock


def fetch(path):
    dest = CACHE / path.lstrip("/")
    if dest.is_file() and dest.stat().st_size > 0:
        return dest
    with path_lock(path):
        if dest.is_file() and dest.stat().st_size > 0:
            return dest
        dest.parent.mkdir(parents=True, exist_ok=True)
        tmp = dest.with_suffix(dest.suffix + ".part")
        result = subprocess.run(
            [
                "curl",
                "-fL",
                "--retry",
                "3",
                "--retry-delay",
                "1",
                "--max-time",
                "180",
                "-A",
                "Debian APT-HTTP/1.3 (2.0.2)",
                "-o",
                str(tmp),
                UPSTREAM + path,
            ],
            stdout=subprocess.DEVNULL,
            stderr=subprocess.PIPE,
        )
        if result.returncode != 0 or not tmp.exists():
            tmp.unlink(missing_ok=True)
            sys.stderr.write("fetch failed %s\n%s\n" % (path, result.stderr.decode(errors="replace")[-400:]))
            sys.stderr.flush()
            return None
        tmp.replace(dest)
        return dest


class Handler(BaseHTTPRequestHandler):
    protocol_version = "HTTP/1.1"

    def do_HEAD(self):
        self._serve(head=True)

    def do_GET(self):
        self._serve(head=False)

    def _serve(self, head):
        path = self.path.split("?", 1)[0]
        dest = fetch(path)
        if dest is None:
            body = b"upstream fetch failed\n"
            self.send_response(502)
            self.send_header("Content-Type", "text/plain")
            self.send_header("Content-Length", str(len(body)))
            self.end_headers()
            if not head:
                self.wfile.write(body)
            return
        data = b"" if head else dest.read_bytes()
        self.send_response(200)
        self.send_header("Content-Type", "application/octet-stream")
        self.send_header("Content-Length", str(dest.stat().st_size))
        self.end_headers()
        if not head:
            self.wfile.write(data)

    def log_message(self, fmt, *args):
        sys.stderr.write("%s - %s\n" % (self.address_string(), fmt % args))
        sys.stderr.flush()


if __name__ == "__main__":
    port = int(sys.argv[1]) if len(sys.argv) > 1 else 8765
    CACHE.mkdir(parents=True, exist_ok=True)
    server = ThreadingHTTPServer(("0.0.0.0", port), Handler)
    print("apt proxy on %s -> %s" % (port, UPSTREAM), flush=True)
    server.serve_forever()
