"""Run the VSTTE 2016 configurations on the fixed 20-task manifest (Linux)."""
import argparse
import csv
import fcntl
import hashlib
import json
import os
from pathlib import Path
import platform
import queue
import re
import shlex
import shutil
import subprocess
import tempfile
import time
from concurrent.futures import ThreadPoolExecutor


ROOT = Path(__file__).resolve().parents[1]
DATA = ROOT / "datasets"
CONFIGS = {
    "bmc": ("bmc", ["solver.solver=MATHSAT5", "cpa.predicate.encodeBitvectorAs=BITVECTOR",
                     "cpa.predicate.encodeFloatAs=FLOAT", "analysis.checkCounterexamples=true",
                     "counterexample.checker=CBMC", "cpa.bounds.maxLoopIterationsUpperBound=0",
                     "cpa.bounds.maxLoopIterations=1", "cpa.bounds.maxLoopIterationAdjusterFactory=INCREMENT"]),
    "k-induction": ("sv-comp16--k-induction", ["limits.time.cpu.thread=10000s"]),
    "predicate": ("predicateAnalysis-PredAbsRefiner-ABEl-bitprecise",
                  ["cpa.predicate.encodeFloatAs=FLOAT", "analysis.checkCounterexamples=true",
                   "counterexample.checker=CBMC"]),
    "impact": ("predicateAnalysis-ImpactRefiner-ABEl-bitprecise",
               ["cpa.predicate.encodeFloatAs=FLOAT", "analysis.checkCounterexamples=true",
                "counterexample.checker=CBMC", "cpa.forcedCovering=cpa.predicate.PredicateForcedCovering"]),
}


def classify(code, log):
    if "timeout: sending signal TERM to command" in log:
        return "timeout"
    if code in (124, 137):
        return "timeout" if code == 124 else "killed"
    if code != 0:
        return "tool-error"
    match = re.search(r"^Verification result: (TRUE|FALSE|UNKNOWN)\b", log, re.M)
    return match.group(1).lower() if match else "tool-error"


def run_one(args, task, algorithm, cores, output):
    label = task["id"] + "-" + algorithm
    target = output / "runs" / label
    target.mkdir(parents=True)
    conf, props = CONFIGS[algorithm]
    program = DATA / task["relative_task"]
    prop = DATA / task["property"]
    with tempfile.TemporaryDirectory(prefix="vstte-run-") as temp:
        tmp = Path(temp)
        export = tmp / "output"
        cpa_args = [str(args.cpa / "scripts/cpa.sh"), "-heap", "1500M", "-64", "-" + conf]
        for item in props:
            cpa_args += ["-setprop", item]
        cpa_args += ["-stats", "-outputpath", str(export), "-spec", str(prop), str(program)]
        cmd = ["/usr/bin/time", "-o", str(tmp / "time"), "-f", "%U %S",
               "timeout", "--verbose", "--kill-after=10s", str(args.seconds) + "s",
               "taskset", "-c", cores, *cpa_args]
        events_file = target / "memory-events.json"
        if args.memory_mib:
            # A scope keeps GNU time in the process ancestry for CPU accounting.
            cmd[5:5] = ["systemd-run", "--user", "--scope", "--quiet",
                        "-p", f"MemoryMax={args.memory_mib}M", "-p", "MemorySwapMax=0", "-p", "OOMPolicy=continue",
                        "python3", str(ROOT / "experiment/scoped_run.py"), str(events_file)]
        (target / "command.txt").write_text(shlex.join(cmd) + "\n")
        with (target / "stdout.log").open("w") as log:
            started = time.monotonic_ns()
            result = subprocess.run(cmd, cwd=args.cpa, stdout=log, stderr=subprocess.STDOUT,
                                    env={**os.environ, "LC_ALL": "C.UTF-8"})
            wall = (time.monotonic_ns() - started) / 1e9
        log = (target / "stdout.log").read_text(errors="replace")
        measurements = (tmp / "time").read_text().splitlines()[-1].split()
        user, system = map(float, measurements)
        if export.is_dir():
            for src in export.rglob("*"):
                if src.is_file() and ("counterexample" in src.name.lower()
                                      or src.name in ("Statistics.txt", "UsedConfiguration.properties")):
                    dest = target / src.relative_to(export)
                    dest.parent.mkdir(parents=True, exist_ok=True)
                    shutil.copyfile(src, dest)
        status = classify(result.returncode, log)
        if args.memory_mib:
            accounting = json.loads(events_file.read_text())
            user = accounting["cpu"]["user_usec"] / 1e6
            system = accounting["cpu"]["system_usec"] / 1e6
            if accounting["events"]["oom_kill"]:
                status = "out-of-memory"
        record = dict(id=task["id"], algorithm=algorithm, expected=task["expected"],
                      status=status, wall_s=f"{wall:.2f}",
                      cpu_s=f"{user+system:.2f}", user_s=f"{user:.2f}", system_s=f"{system:.2f}",
                      exit_code=result.returncode, cpus=cores)
        (target / "result.json").write_text(json.dumps(record, indent=2) + "\n")
        print(f"{label:18s} {record['status']:10s} {wall:6.2f}s", flush=True)
        return record


def main():
    p = argparse.ArgumentParser(description=__doc__)
    p.add_argument("--cpa", type=Path, required=True, help="Extracted authors' CPAchecker directory")
    p.add_argument("--out", type=Path, required=True, help="New result directory")
    p.add_argument("--seconds", type=int, default=60, help="Per-run wall-time budget")
    p.add_argument("--jobs", type=int, default=2, help="Concurrent runs, two logical CPUs each")
    p.add_argument("--memory-mib", type=int, default=0, help="Optional per-run cgroup RAM cap, no swap (systemd user session)")
    p.add_argument("--ids", nargs="+", help="Optional subset of manifest IDs")
    p.add_argument("--resume", action="store_true", help="Continue an interrupted run with the same inputs and settings")
    args = p.parse_args()
    args.cpa = args.cpa.resolve()
    with (DATA / "manifest.tsv").open(encoding="utf-8-sig") as f:
        tasks = list(csv.DictReader(f, delimiter="\t"))
    if args.ids:
        by_id = {t["id"]: t for t in tasks}
        if set(args.ids) - by_id.keys() or len(args.ids) != len(set(args.ids)):
            p.error("unknown or duplicate task ID")
        tasks = [by_id[key] for key in args.ids]
    for task in tasks:
        program = DATA / task["relative_task"]
        assert hashlib.sha256(program.read_bytes()).hexdigest() == task["sha256"], program
        assert (DATA / task["property"]).is_file(), program
    cpus = sorted(os.sched_getaffinity(0))
    if not 0 < args.jobs <= len(cpus) // 2 or args.seconds < 1:
        p.error("invalid job count or timeout")
    args.out.mkdir(parents=True, exist_ok=args.resume)
    output = args.out.resolve()
    lock = os.open(output, os.O_RDONLY)
    fcntl.flock(lock, fcntl.LOCK_EX | fcntl.LOCK_NB)
    lanes = [",".join(map(str, cpus[2*i:2*i+2])) for i in range(args.jobs)]
    java = os.environ.get("JAVA", "java")
    meta = dict(kernel=platform.release(), machine=platform.machine(), lanes=lanes,
                wall_limit_s=args.seconds, parallel=args.jobs, java_heap_mib=1500,
                elapsed_clock=time.get_clock_info("monotonic").implementation,
                cpu_time="cgroup cpu.stat user_usec + system_usec" if args.memory_mib else "GNU time %U + %S",
                cgroup_memory_mib=args.memory_mib or None,
                java=subprocess.run([java, "-version"], capture_output=True, text=True, check=True).stderr,
                cpuinfo=Path("/proc/cpuinfo").read_text().split("\n\n")[0],
                meminfo=Path("/proc/meminfo").read_text().splitlines()[0],
                tool_jar_sha256=hashlib.sha256((args.cpa / "cpachecker.jar").read_bytes()).hexdigest(),
                script_sha256=hashlib.sha256(Path(__file__).read_bytes()).hexdigest(),
                scope_script_sha256=hashlib.sha256((ROOT / "experiment/scoped_run.py").read_bytes()).hexdigest(),
                manifest_sha256=hashlib.sha256((DATA / "manifest.tsv").read_bytes()).hexdigest(),
                ids=[task["id"] for task in tasks])
    environment = output / "environment.json"
    if environment.exists():
        previous = json.loads(environment.read_text())
        if any(meta[k] != previous.get(k) for k in meta if k != "cpuinfo"):
            p.error("the saved environment differs from this invocation")
    else:
        environment.write_text(json.dumps(meta, indent=2) + "\n")
    work = queue.Queue()
    completed = []
    for task in tasks:
        for algorithm in CONFIGS:
            dirname = task["id"] + "-" + algorithm
            prior = output / "runs" / dirname
            record_file = prior / "result.json"
            if args.resume and record_file.is_file():
                record = json.loads(record_file.read_text())
                assert record["id"] == task["id"] and record["algorithm"] == algorithm
                completed.append(record)
                continue
            if args.resume and prior.exists():
                backup = output / "interrupted" / (dirname + "-" + str(time.time_ns()))
                backup.parent.mkdir(exist_ok=True)
                prior.rename(backup)
            work.put((task, algorithm))

    def worker(cores):
        records = []
        while True:
            try:
                task, algorithm = work.get_nowait()
            except queue.Empty:
                return records
            records.append(run_one(args, task, algorithm, cores, output))

    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        records = completed + [row for group in pool.map(worker, lanes) for row in group]
    records.sort(key=lambda r: (r["id"], list(CONFIGS).index(r["algorithm"])))
    with (output / "results.tsv").open("w", newline="") as f:
        writer = csv.DictWriter(f, records[0], delimiter="\t")
        writer.writeheader()
        writer.writerows(records)


if __name__ == "__main__":
    main()
