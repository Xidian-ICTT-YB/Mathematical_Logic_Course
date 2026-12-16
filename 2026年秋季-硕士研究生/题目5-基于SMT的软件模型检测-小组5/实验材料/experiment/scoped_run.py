"""Capture cgroup-wide memory events before the per-run systemd scope disappears."""
import json
from pathlib import Path
import subprocess
import sys

dest = Path(sys.argv[1])
entry = next(line[3:] for line in Path("/proc/self/cgroup").read_text().splitlines()
             if line.startswith("0::"))
group = Path("/sys/fs/cgroup") / entry.lstrip("/")
limit = (group / "memory.max").read_text().strip()
child = subprocess.run(sys.argv[2:])
def counters(filename):
    return {k: int(v) for k, v in [line.split() for line in (group / filename).read_text().splitlines()]}


dest.write_text(json.dumps(dict(limit_bytes=limit, events=counters("memory.events"),
                                cpu=counters("cpu.stat"), child_returncode=child.returncode), indent=2))
sys.exit(child.returncode if child.returncode >= 0 else 128-child.returncode)
