#!/usr/bin/env python3
"""Stage the fixed manifest and generate BenchExec definitions from the paper archive."""

from collections import Counter
import csv
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
from xml.etree import ElementTree as ET

ROOT = Path(__file__).resolve().parents[1]
CPA = ROOT / "supplements-vstte/CPAchecker"
BENCH = ROOT / "sv-comp16"
ALGORITHMS = {
    "bmc": "bmc-bitprecise.xml",
    "k-induction": "k-induction-bitprecise.xml",
    "predicate": "predicateAnalysis-bitprecise.xml",
    "impact": "impact-bitprecise.xml",
}
REVISION = "dbb9372541d3c068d970a2b76a92d8fa8f9a9d48"


def digest(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


def stage_tasks():
    revision = subprocess.check_output(
        ["git", "-c", f"safe.directory={BENCH}", "-C", str(BENCH), "rev-parse", "HEAD"],
        text=True,
    ).strip()
    if revision != REVISION:
        raise ValueError(f"Unexpected SV-COMP revision: {revision}")
    manifest = ROOT / "tasks/manifest_40.csv"
    with manifest.open(encoding="utf-8-sig", newline="") as stream:
        rows = list(csv.DictReader(stream))
    if Counter(r["expected"] for r in rows) != {"TRUE": 30, "FALSE": 10}:
        raise ValueError("Expected the original 40 tasks with a 30/10 split")
    if len({r["task_id"] for r in rows}) != 40:
        raise ValueError("Duplicate task IDs")
    staged = []
    for row in sorted(rows, key=lambda item: item["task_id"]):
        task_id = row["task_id"]
        original = Path(row["source_file"])
        if (not re.fullmatch(r"T\d{3}", task_id) or original.parts[:2] != ("DeviceDriversLinux64", "c")
                or original.suffix != ".c" or original.name.endswith(".env.c")
                or row["source_commit"] != revision):
            raise ValueError(f"Invalid manifest entry for {task_id}: {original}")
        src = BENCH.joinpath(*original.parts[1:])
        if digest(src) != row["sha256"]:
            raise ValueError(f"Original task does not match the manifest: {src}")
        spec = next((p for name in ("ALL.prp", "unreach-call.prp")
                     if (p := src.with_name(name)).is_file()), None)
        if not spec or "call(__VERIFIER_error())" not in re.sub(r"\s+", "", spec.read_text()):
            raise ValueError(f"No compatible unreach-call property beside {src}")
        directory = ROOT / "tasks" / task_id
        directory.mkdir(exist_ok=True)
        shutil.copyfile(src, directory / "program.c")
        shutil.copyfile(spec, directory / "ALL.prp")
        hashes = [f"{digest(directory / name)}  {name}" for name in ("program.c", "ALL.prp")]
        (directory / "sha256.txt").write_text("\n".join(hashes) + "\n")
        source = src.relative_to(ROOT).as_posix()
        (directory / "source_path.txt").write_text(source + "\n")
        note = "" if spec.name == "ALL.prp" else "Fallback property: " + spec.name
        (directory / "note.txt").write_text(note + "\n")
        (directory / f"{task_id}.yml").write_text(
            'format_version: "2.0"\ninput_files: "program.c"\nproperties:\n'
            f'  - property_file: "ALL.prp"\n    expected_verdict: {row["expected"].lower()}\n'
            'options:\n  language: C\n  data_model: LP64\n'
        )
        staged.append({"task_id": task_id, "expected": row["expected"], "source_path": source,
                       "source_sha256": row["sha256"], "property_sha256": digest(spec), "note": note})
    with (ROOT / "tasks/manifest.csv").open("w", newline="") as stream:
        writer = csv.DictWriter(stream, fieldnames=list(staged[0]))
        writer.writeheader()
        writer.writerows(staged)
    return staged


def build_configs(tasks, heap_mib, memory_mb):
    readme = (CPA.parent / "README").read_text()
    commands = [line.strip().split() for line in readme.splitlines()
                if line.strip().startswith("scripts/cpa.sh -heap 10000M -noout")]
    if len(commands) != 4:
        raise ValueError("Expected four individual commands in the official READ­ME")
    for (name, original), cmd in zip(ALGORITHMS.items(), commands):
        official = ET.parse(CPA / "test/test-sets" / original).findall("./rundefinition/option")
        algorithm_args = [arg for item in official
                          for arg in [item.attrib["name"], (item.text or "").strip()] if arg]
        # The test-set XML also gives k-induction's per-thread limit. Keep the
        # individual README command as requested. Its 900 s CPU limit still applies.
        expected = algorithm_args[:1] if name == "k-induction" else algorithm_args
        if cmd[4:cmd.index("-timelimit")] != expected:
            raise ValueError(f"README disagrees with the archived XML profile for {name}")
        raw = ["-heap", f"{heap_mib}M", "-noout", *expected, "-timelimit", "900s", "-stats", "-64"]
        root = ET.Element("benchmark", tool="cpachecker", timelimit="900 s",
                          hardtimelimit="1000 s", walltimelimit="1000 s",
                          memlimit=f"{memory_mb} MB", cpuCores="2", threads="1")
        for index, arg in enumerate(raw):
            if arg.startswith("-"):
                child = ET.SubElement(root, "option", name=arg)
                if index + 1 < len(raw) and not raw[index + 1].startswith("-"):
                    child.text = raw[index + 1]
        ET.SubElement(root, "rundefinition", name=name)
        for task in tasks:
            tid = task["task_id"]
            block = ET.SubElement(root, "tasks", name=tid)
            ET.SubElement(block, "include").text = f"../tasks/{tid}/{tid}.yml"
            ET.SubElement(block, "propertyfile").text = f"../tasks/{tid}/ALL.prp"
        ET.indent(root, space="  ")
        xml = ET.tostring(root, encoding="unicode")
        (ROOT / "configs" / f"{name}.xml").write_text(
            '<?xml version="1.0"?>\n'
            '<!DOCTYPE benchmark PUBLIC "+//IDN sosy-lab.org//DTD BenchExec benchmark 3.0//EN" '
            '"https://www.sosy-lab.org/benchexec/benchmark-3.0.dtd">\n' + xml + "\n"
        )


if __name__ == "__main__":
    memory = {name: int(value.strip().split()[0]) for line in Path("/proc/meminfo").read_text().splitlines()
              for name, value in [line.split(":", 1)]}
    heap_mib = (10000 if memory["MemAvailable"] >= 12 * 1024**2
                else min(10000, memory["MemTotal"] * 60 // (100 * 1024)))
    memory_mb = min(15000, (memory["MemAvailable"] * 1024 - 1024**3) // 10**6)
    if memory_mb * 10**6 < (heap_mib + 384) * 1024**2:
        raise SystemExit("Insufficient RAM for the selected Java heap and native overhead")
    tasks = stage_tasks()
    build_configs(tasks, heap_mib, memory_mb)
    policy = dict(heap_mib=heap_mib, memory_mb=memory_mb, vm_memtotal_kib=memory["MemTotal"],
                  vm_memavailable_kib=memory["MemAvailable"], cpu_cores=2, threads=1,
                  timelimit_s=900, hardtimelimit_s=1000, walltimelimit_s=1000)
    (ROOT / "env/resource_policy.json").write_text(json.dumps(policy, indent=2) + "\n")
    print(f"Staged {len(tasks)} tasks; heap {heap_mib} MiB; cgroup limit {memory_mb} MB")
