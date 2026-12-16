#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")"
root=$PWD
export CPA="${CPA_OVERRIDE:-$root/tool/CPAchecker}"
export JAVA="${JAVA_OVERRIDE:-$root/tool/java8/usr/lib/jvm/java-8-openjdk-amd64/jre/bin/java}"
export LC_ALL=C.UTF-8
phase=${1:-all}

BOLD=$'\033[1m'
RED=$'\033[1;31m'
GREEN=$'\033[1;32m'
YELLOW=$'\033[1;33m'
BLUE=$'\033[1;34m'
CYAN=$'\033[1;36m'
RESET=$'\033[0m'

banner() {
  printf '\n%s=== %s ===%s\n' "$BOLD$CYAN" "$1" "$RESET"
}

environment() {
  banner "ENV & PROPERTY"
  printf 'Host:      %s (%s)\n' "$(hostname)" "$(uname -sm)"
  printf 'Java:      %s\n' "$("$JAVA" -version 2>&1 | head -n 1)"
  printf 'CBMC:      %s\n' "$("$CPA/lib/native/x86_64-linux/cbmc" --version)"
  printf 'Property:  %s%s%s\n' "$YELLOW" "$(cat datasets/ldv-commit-tester/ALL.prp | tr -d '\n')" "$RESET"
  printf 'Limits:    60s wall | 2 CPUs (taskset) | 2300 MiB RAM (cgroup v2) | 1500 MiB heap\n'
}

live() {
  banner "LIVE RUN: T11 (drivers/hwmon/s3c-hwmon.ko)"
  output=${DEMO_RUN:-runs/demo-$(date +%Y%m%d-%H%M%S)-$$}
  printf 'Output:    %s\n\n' "$output"

  python3 experiment/run.py --cpa "$CPA" --out "$output" --ids T11 \
    --seconds 60 --jobs 2 --memory-mib 2300

  log="$output/runs/T11-predicate/stdout.log"
  printf '\n%s[T11-predicate log]%s\n' "$YELLOW" "$RESET"
  grep -m1 -F 'CPAchecker 1.6.1-svn' "$log" || true
  grep -m1 -F 'Using predicate analysis with MathSAT5 version' "$log" || true
  grep -m1 -F 'Error path found, starting counterexample check with CBMC.' "$log" || true
  grep -m1 -F 'Error path found and confirmed by counterexample check with CBMC.' "$log" || true
  grep -m1 '^Verification result:' "$log" || true
  grep -E 'Number of refinements:|Number of predicates discovered:|Time for path feasibility check:' "$log" | head -n 4 || true

  if [[ ! -s "$output/runs/T11-predicate/Counterexample.1.txt" ]]; then
    echo "No predicate trace in this run. Inspect $log." >&2
    return 1
  fi
  mkdir -p runs
  link="runs/.latest-$$"
  ln -s "$(realpath -- "$output")" "$link"
  mv -Tf -- "$link" runs/latest
}

trace() {
  banner "TRACE: T11 (Counterexample.1.txt + C Source)"
  output=${DEMO_RUN:-runs/latest}
  file="$output/runs/T11-predicate/Counterexample.1.txt"
  [[ -s "$file" ]] || { echo 'Run bash demo_deep.sh live first.' >&2; return 1; }
  model=$(awk -F '\t' '$1 == "T11" {print $2}' datasets/manifest.tsv)

  printf 'Trace: %s\n\n' "$(realpath -- "$file")"
  printf '%s[Counterexample.1.txt]%s\n' "$RED" "$RESET"
  grep -E 'line (1368|1369|1370|1371|1374|1297):|ldv_count_[12] == [01];' "$file" | tail -12

  printf '\n%s[C Source: %s]%s\n' "$GREEN" "$(basename "$model")" "$RESET"
  awk '(NR >= 1368 && NR <= 1375) || NR == 1297 {printf "%4d  %s\n", NR, $0}' "datasets/$model"
}

t02() {
  banner "CASE T02 (drivers/media/rc/keymaps/rc-lirc.ko)"
  batch=runs/server-formal-01
  model=$(awk -F '\t' '$1 == "T02" {print $2}' datasets/manifest.tsv)

  printf '%s[3090 Formal Batch: T02]%s\n' "$YELLOW" "$RESET"
  python3 - "$batch" <<'PY'
import csv, sys, os
batch = sys.argv[1]
print(f"{'algorithm':<14} {'status':<10} {'wall_s':>8} {'cpu_s':>8}")
print("-" * 44)
with open(os.path.join(batch, 'results.tsv'), encoding='utf-8') as f:
    for r in csv.DictReader(f, delimiter='\t'):
        if r['id'] == 'T02':
            print(f"{r['algorithm']:<14} {r['status']:<10} {float(r['wall_s']):>8.2f} {float(r['cpu_s']):>8.2f}")
PY

  printf '\n%s[C Source: Loop (lines 181-192)]%s\n' "$GREEN" "$RESET"
  awk 'NR >= 181 && NR <= 192 {printf "%4d  %s\n", NR, $0}' "datasets/$model"

  printf '\n%s[Algorithm Logs: T02]%s\n' "$CYAN" "$RESET"
  printf '%s[BMC]%s\n' "$RED" "$RESET"
  grep -m1 'Bound k:' "$batch/runs/T02-bmc/stdout.log" || true
  grep -m1 'timeout: sending signal' "$batch/runs/T02-bmc/stdout.log" || true

  printf '%s[k-induction]%s\n' "$GREEN" "$RESET"
  grep -m1 'Successful analysis:' "$batch/runs/T02-k-induction/stdout.log" || true
  grep -m1 'invariantGeneration-no-out.properties finished successfully' "$batch/runs/T02-k-induction/stdout.log" || true
  grep -m1 'Bound k:' "$batch/runs/T02-k-induction/stdout.log" || true

  printf '%s[Predicate]%s\n' "$BLUE" "$RESET"
  grep -E 'Number of predicates discovered:|Time for abstraction:|Verification result:' "$batch/runs/T02-predicate/stdout.log" | head -n 3 || true

  printf '%s[IMPACT]%s\n' "$BLUE" "$RESET"
  grep -E 'Number of predicates discovered:|Time for abstraction:|Verification result:' "$batch/runs/T02-impact/stdout.log" | head -n 3 || true
}

case "$phase" in
  all) environment; live; trace; t02 ;;
  env) environment ;;
  live) live ;;
  trace) trace ;;
  t02) t02 ;;
  *) echo 'Usage: bash demo_deep.sh [env|live|trace|t02]' >&2; exit 2 ;;
esac
