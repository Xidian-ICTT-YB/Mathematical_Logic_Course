#!/usr/bin/env python3
"""Prepare and compile one historical driver; never boots a kernel."""
from pathlib import Path
import hashlib
import json
import os
import subprocess
import tarfile
import time

BASE = Path.home() / "kubo-repro/paper"
SRC = BASE / "linux-5.2"
OBJ = BASE / "obj-5.2"
OUT = Path(__file__).resolve().parents[1]
BASE.mkdir(exist_ok=True)
OBJ.mkdir(exist_ok=True)
STATE = {}


def run(name, args, cwd=BASE):
    print("START", name, flush=True)
    start = time.monotonic()
    with (OUT / "logs" / (name + ".log")).open("w") as log:
        log.write("COMMAND: " + " ".join(map(str, args)) + "\n")
        log.flush()
        result = subprocess.run(list(map(str, args)), cwd=cwd, stdout=log, stderr=subprocess.STDOUT)
    STATE[name] = {"exit_code": result.returncode, "seconds": round(time.monotonic() - start, 2)}
    (OUT / "results/kernel-preparation.json").write_text(json.dumps(STATE, indent=2) + "\n")
    print(name, STATE[name], flush=True)
    if result.returncode:
        print("\n".join((OUT / "logs" / (name + ".log")).read_text(errors="replace").splitlines()[-35:]), flush=True)
        raise SystemExit(result.returncode)


archive = BASE / "linux-5.2.tar.xz"
if not archive.exists():
    run("kernel-download", ["curl", "-fL", "--retry", "2", "--max-time", "240", "-o", archive, "https://cdn.kernel.org/pub/linux/kernel/v5.x/linux-5.2.tar.xz"])
digest = hashlib.sha256()
with archive.open("rb") as stream:
    for block in iter(lambda: stream.read(1024 * 1024), b""):
        digest.update(block)
STATE["kernel_archive"] = {"url": "https://cdn.kernel.org/pub/linux/kernel/v5.x/linux-5.2.tar.xz", "sha256": digest.hexdigest(), "bytes": archive.stat().st_size}
if not SRC.exists():
    print("Extracting Linux 5.2", flush=True)
    with tarfile.open(archive) as stream:
        for member in stream.getmembers():
            (BASE / member.name).resolve().relative_to(BASE.resolve())
        stream.extractall(BASE)
if not (OBJ / ".config").exists():
    run("kernel-defconfig", ["make", "-C", SRC, f"O={OBJ}", "defconfig"])
    run("kernel-config-adjust", [SRC / "scripts/config", "--file", OBJ / ".config", "--disable", "STACK_VALIDATION", "--disable", "UNWINDER_ORC", "--enable", "UNWINDER_FRAME_POINTER", "--disable", "RETPOLINE", "--disable", "DEBUG_INFO", "--enable", "BLK_DEV_FD"])
    run("kernel-olddefconfig", ["make", "-C", SRC, f"O={OBJ}", "olddefconfig"])
# Always capture a real compiler command, even on a repeated preparation run.
# Only this generated object is removed; source and configuration stay intact.
(OBJ / "drivers/block/floppy.o").unlink(missing_ok=True)
run("kernel-floppy-build", ["make", "-C", SRC, f"O={OBJ}", "-j2", "V=1", "drivers/block/floppy.o"])
(OUT / "sources/kernel.config").write_bytes((OBJ / ".config").read_bytes())
for filename, target in [("drivers/block/floppy.c", "floppy-v5.2.c"), ("include/uapi/linux/fd.h", "fd-v5.2.h")]:
    data = (SRC / filename).read_bytes()
    (OUT / "sources" / target).write_bytes(data)
    STATE[filename] = {"sha256": hashlib.sha256(data).hexdigest(), "bytes": len(data)}
(OUT / "results/kernel-preparation.json").write_text(json.dumps(STATE, indent=2) + "\n")
print("Kernel driver object ready", flush=True)
