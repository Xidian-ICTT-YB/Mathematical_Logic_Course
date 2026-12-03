#!/usr/bin/env python3
"""
Host-side Docker orchestrator for VSTTE 2016 reproduction:
"SMT-based Software Model Checking: An Experimental Comparison of Four Algorithms"
Runs each CPAchecker + MathSAT5 task inside a fresh cgroup-isolated Linux container.
"""
import argparse
import concurrent.futures
import csv
import json
import os
import re
import subprocess
import time
from pathlib import Path

ALGORITHMS = {
    "BMC": [
        "-64", "-bmc",
        "-setprop", "solver.solver=MATHSAT5",
        "-setprop", "cpa.predicate.encodeBitvectorAs=BITVECTOR",
        "-setprop", "cpa.predicate.encodeFloatAs=FLOAT",
        "-setprop", "analysis.checkCounterexamples=true",
        "-setprop", "counterexample.checker=CBMC",
        "-setprop", "cpa.bounds.maxLoopIterationsUpperBound=0",
        "-setprop", "cpa.bounds.maxLoopIterations=1",
        "-setprop", "cpa.bounds.maxLoopIterationAdjusterFactory=INCREMENT",
    ],
    "k-Induction": [
        "-64", "-sv-comp16--k-induction",
    ],
    "PredAbs": [
        "-64", "-predicateAnalysis-PredAbsRefiner-ABEl-bitprecise",
        "-setprop", "cpa.predicate.encodeFloatAs=FLOAT",
        "-setprop", "analysis.checkCounterexamples=true",
        "-setprop", "counterexample.checker=CBMC",
    ],
    "IMPACT": [
        "-64", "-predicateAnalysis-ImpactRefiner-ABEl-bitprecise",
        "-setprop", "cpa.predicate.encodeFloatAs=FLOAT",
        "-setprop", "analysis.checkCounterexamples=true",
        "-setprop", "counterexample.checker=CBMC",
        "-setprop", "cpa.forcedCovering=cpa.predicate.PredicateForcedCovering",
    ],
    # Bonus ablation configurations
    "k-Induction-noAI": [
        "-64", "-config", "config/induction-noAI/sv-comp16--k-induction-noAI.properties",
    ],
    "IMPACT-noFC": [
        "-64", "-predicateAnalysis-ImpactRefiner-ABEl-bitprecise",
        "-setprop", "cpa.predicate.encodeFloatAs=FLOAT",
        "-setprop", "analysis.checkCounterexamples=true",
        "-setprop", "counterexample.checker=CBMC",
    ],
}


def parse_float(pattern, text):
    m = re.search(pattern, text)
    if not m:
        return None
    try:
        return float(m.group(1))
    except ValueError:
        return None


def parse_int(pattern, text):
    m = re.search(pattern, text)
    if not m:
        return None
    try:
        return int(m.group(1))
    except ValueError:
        return None


def parse_cpa_output(log_text, timed_out, returncode):
    status = "UNKNOWN"
    if re.search(r"Verification result:\s*TRUE", log_text):
        status = "TRUE"
    elif re.search(r"Verification result:\s*FALSE", log_text):
        status = "FALSE"
    elif "Recursion is not supported" in log_text or "UnsupportedCodeException: Recursion" in log_text:
        status = "ERROR(recursion)"
    elif "OutOfMemoryError" in log_text or "Java heap space" in log_text:
        status = "OUT_OF_MEMORY"
    elif timed_out or "Timelimit reached" in log_text or "CPU-time limit" in log_text or "time limit has been reached" in log_text:
        status = "TIMEOUT"
    elif re.search(r"Verification result:\s*UNKNOWN", log_text):
        if "Recursion" in log_text:
            status = "ERROR(recursion)"
        else:
            status = "UNKNOWN"
    elif returncode in (137, -9):
        status = "OUT_OF_MEMORY"
    elif returncode != 0:
        status = f"ERROR(rc={returncode})"

    return {
        "status": status,
        "cpa_wall_s": parse_float(r"Total time for CPAchecker:\s*([0-9.]+)s", log_text),
        "cpa_cpu_s": parse_float(r"Total CPU time for CPAchecker:\s*([0-9.]+)s", log_text),
        "setup_time_s": parse_float(r"Time for analysis setup:\s*([0-9.]+)s", log_text),
        "analysis_time_s": parse_float(r"Time for Analysis:\s*([0-9.]+)s", log_text),
        "analysis_cpu_s": parse_float(r"CPU time for analysis:\s*([0-9.]+)s", log_text),
        "smt_solve_s": parse_float(r"Total time for SMT solver \(w/o itp\):\s*([0-9.]+)s", log_text),
        "path_formula_s": parse_float(r"Time for path formula creation:\s*([0-9.]+)s", log_text),
        "abstraction_s": parse_float(r"Time for abstraction:\s*([0-9.]+)s", log_text),
        "num_abstractions": parse_int(r"Number of abstractions:\s*(\d+)", log_text),
        "refinement_s": parse_float(r"Time for refinements:\s*([0-9.]+)s", log_text),
        "forced_covering_s": parse_float(r"Time for forced covering:\s*([0-9.]+)s", log_text),
        "cbmc_check_s": parse_float(r"Time for running CBMC:\s*([0-9.]+)s", log_text),
        "bmc_formula_s": parse_float(r"Time for final sat check:\s*([0-9.]+)s", log_text),
        "ind_step_s": parse_float(r"Time for k-induction check:\s*([0-9.]+)s", log_text)
                      or parse_float(r"Time for inductive step check:\s*([0-9.]+)s", log_text),
        "refinements": parse_int(r"Number of refinements:\s*(\d+)", log_text),
        "predicates_total": parse_int(r"Number of predicates discovered:\s*(\d+)", log_text)
                            or parse_int(r"Total number of predicates:\s*(\d+)", log_text),
        "max_k": parse_int(r"Maximum value of k:\s*(\d+)", log_text)
                 or parse_int(r"Max\. loop bound:\s*(\d+)", log_text),
        "reached_states": parse_int(r"Size of reached set:\s*(\d+)", log_text),
        "peak_heap_mb": parse_float(r"Used heap memory:.*?([0-9.]+)MB\s*\([^)]+\)\s*peak", log_text),
    }


def run_one(job):
    idx, task_rel, expected, stratum, alg, bench_dir, out_dir, image, timelimit, heap_mb, cpus, mem_gb, save_cex = job
    safe_name = re.sub(r"[^A-Za-z0-9_.-]+", "_", task_rel)
    log_path = os.path.join(out_dir, "logs", alg, f"{idx:02d}_{safe_name[:75]}.log")
    os.makedirs(os.path.dirname(log_path), exist_ok=True)

    cname = f"cpa_{idx:02d}_{re.sub(r'[^a-zA-Z0-9]', '', alg)}_{int(time.time()*1000)%100000}"
    bench_mount = os.path.abspath(bench_dir).replace("\\", "/")

    docker_cmd = [
        "docker", "run", "--rm",
        "--name", cname,
        f"--cpus={cpus}",
        f"-m", f"{mem_gb}g",
        "-v", f"{bench_mount}:/benchmarks:ro",
    ]

    cpa_args = [
        "/opt/cpachecker/scripts/cpa.sh",
        "-heap", f"{heap_mb}M",
        "-timelimit", f"{timelimit}s",
        "-stats",
        "-spec", "/benchmarks/ALL.prp",
    ]
    if save_cex:
        cex_dir = os.path.join(out_dir, "cex_out", alg, f"{idx:02d}_{safe_name[:50]}")
        os.makedirs(cex_dir, exist_ok=True)
        cex_mount = os.path.abspath(cex_dir).replace("\\", "/")
        docker_cmd += ["-v", f"{cex_mount}:/cpa_out"]
        cpa_args += ["-outputpath", "/cpa_out"]
    else:
        cpa_args += ["-noout"]

    cpa_args += ALGORITHMS[alg]
    cpa_args += [f"/benchmarks/{task_rel}"]
    cmd = docker_cmd + [image] + cpa_args

    t0 = time.monotonic()
    timed_out = False
    # For k-induction (2 threads), CPU limit 180s finishes in <= ~100-180s wall time; give 30s grace
    wall_hard_limit = timelimit + 35
    try:
        proc = subprocess.Popen(
            cmd,
            stdout=subprocess.PIPE,
            stderr=subprocess.STDOUT,
            text=True,
            encoding="utf-8",
            errors="replace",
        )
        try:
            stdout, _ = proc.communicate(timeout=wall_hard_limit)
            rc = proc.returncode
        except subprocess.TimeoutExpired:
            timed_out = True
            subprocess.run(["docker", "rm", "-f", cname], stdout=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
            stdout, _ = proc.communicate(timeout=15)
            rc = -9
    except Exception as e:
        stdout = f"HOST RUNNER EXCEPTION: {e}\n"
        rc = -1
    wall_s = round(time.monotonic() - t0, 3)

    with open(log_path, "w", encoding="utf-8") as lf:
        lf.write(f"# CMD: {' '.join(cmd)}\n")
        lf.write(f"# WALL_S: {wall_s}  RC: {rc}  TIMED_OUT: {timed_out}\n\n")
        lf.write(stdout)

    parsed = parse_cpa_output(stdout, timed_out, rc)
    correct = (parsed["status"] == expected) if parsed["status"] in ("TRUE", "FALSE") else None

    rec = {
        "task_id": idx,
        "task": task_rel,
        "stratum": stratum,
        "expected": expected,
        "algorithm": alg,
        "status": parsed["status"],
        "correct": correct,
        "wall_s": wall_s,
        **{k: v for k, v in parsed.items() if k != "status"},
        "log_file": os.path.relpath(log_path, out_dir).replace("\\", "/"),
    }
    cpu_str = f"{rec['cpa_cpu_s']:.2f}s" if rec["cpa_cpu_s"] is not None else "  N/A"
    print(f"[{idx:02d}] {alg:16s} | exp={expected:5s} -> {rec['status']:16s} | wall={wall_s:6.1f}s cpu={cpu_str:>7s} | {task_rel[:50]}", flush=True)
    return rec


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--bench-dir", required=True)
    ap.add_argument("--tasks-json", required=True)
    ap.add_argument("--out-dir", required=True)
    ap.add_argument("--image", default="vstte16-cpachecker")
    ap.add_argument("--algs", default="BMC,k-Induction,PredAbs,IMPACT")
    ap.add_argument("--timelimit", type=int, default=150)
    ap.add_argument("--heap-mb", type=int, default=3000)
    ap.add_argument("--cpus", type=int, default=2)
    ap.add_argument("--mem-gb", type=float, default=4.5)
    ap.add_argument("--workers", type=int, default=2)
    ap.add_argument("--task-ids", default="")
    ap.add_argument("--save-cex", action="store_true")
    ap.add_argument("--resume", action="store_true")
    args = ap.parse_args()

    with open(args.tasks_json, "r", encoding="utf-8") as f:
        tasks = json.load(f)

    algs = [a.strip() for a in args.algs.split(",") if a.strip()]
    only_ids = set(int(x) for x in args.task_ids.split(",") if x.strip()) if args.task_ids else None

    os.makedirs(args.out_dir, exist_ok=True)
    results_json = os.path.join(args.out_dir, "results.json")
    existing = {}
    if args.resume and os.path.exists(results_json):
        with open(results_json, "r", encoding="utf-8") as f:
            for r in json.load(f):
                existing[(r["task_id"], r["algorithm"])] = r
        print(f"Resuming with {len(existing)} existing records.", flush=True)

    jobs = []
    for idx, t in enumerate(tasks, 1):
        if only_ids and idx not in only_ids:
            continue
        for alg in algs:
            if (idx, alg) in existing:
                continue
            jobs.append((idx, t["task"], t["expected"], t.get("stratum", ""), alg,
                         args.bench_dir, args.out_dir, args.image,
                         args.timelimit, args.heap_mb, args.cpus, args.mem_gb, args.save_cex))

    print(f"Total jobs: {len(jobs)} | workers={args.workers} | timelimit={args.timelimit}s | heap={args.heap_mb}M", flush=True)
    records = list(existing.values())

    def save_all():
        records.sort(key=lambda r: (r["task_id"], r["algorithm"]))
        with open(results_json, "w", encoding="utf-8") as f:
            json.dump(records, f, indent=2, ensure_ascii=False)
        csv_path = os.path.join(args.out_dir, "results.csv")
        if records:
            keys = list(records[0].keys())
            with open(csv_path, "w", encoding="utf-8", newline="") as f:
                w = csv.DictWriter(f, fieldnames=keys)
                w.writeheader()
                w.writerows(records)

    if args.workers <= 1:
        for j in jobs:
            records.append(run_one(j))
            save_all()
    else:
        with concurrent.futures.ThreadPoolExecutor(max_workers=args.workers) as ex:
            futs = [ex.submit(run_one, j) for j in jobs]
            for fut in concurrent.futures.as_completed(futs):
                records.append(fut.result())
                save_all()

    print(f"DONE. Saved {len(records)} total records to {results_json}", flush=True)


if __name__ == "__main__":
    main()
