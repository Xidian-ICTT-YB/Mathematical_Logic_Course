#!/usr/bin/env bash
set -euo pipefail
cd -- "$(dirname -- "$0")"
root=$PWD
export CPA="${CPA_OVERRIDE:-$root/tool/CPAchecker}"
export JAVA="${JAVA_OVERRIDE:-$root/tool/java8/usr/lib/jvm/java-8-openjdk-amd64/jre/bin/java}"
export LC_ALL=C.UTF-8
phase=${1:-all}

environment() {
  printf '[ENV] %s | %s\n' "$(hostname)" "$(uname -sm)"
  "$JAVA" -version
  printf 'CBMC '; "$CPA/lib/native/x86_64-linux/cbmc" --version
  printf 'T11 property: '; cat datasets/ldv-commit-tester/ALL.prp
  printf 'Per run: 60 s wall, 2 logical CPUs, 2300 MiB RAM, 1500 MiB Java heap. Two runs in parallel.\n'
}

live() {
  output=${DEMO_RUN:-runs/demo-$(date +%Y%m%d-%H%M%S)-$$}
  printf '[LIVE T11] Output: %s\n' "$output"
  python3 experiment/run.py --cpa "$CPA" --out "$output" --ids T11 \
    --seconds 60 --jobs 2 --memory-mib 2300
  log="$output/runs/T11-predicate/stdout.log"
  grep -m1 -F 'CPAchecker 1.6.1-svn' "$log"
  grep -m1 -F 'Using predicate analysis with MathSAT5 version' "$log"
  grep -m1 '^Verification result:' "$log"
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
  output=${DEMO_RUN:-runs/latest}
  file="$output/runs/T11-predicate/Counterexample.1.txt"
  [[ -s "$file" ]] || { echo 'Run bash demo.sh live first.' >&2; return 1; }
  printf '[TRACE T11] %s\n' "$(realpath -- "$file")"
  grep -E 'line (1368|1369|1370|1371|1374|1297):|ldv_count_[12] == [01];' "$file" | tail -16
  model=$(awk -F '\t' '$1 == "T11" {print $2}' datasets/manifest.tsv)
  printf '\n[C SOURCE T11]\n'
  awk '(NR >= 1368 && NR <= 1375) || NR == 1297 {printf "%4d  %s\n", NR, $0}' "datasets/$model"
}

compare() {
  batch=runs/server-formal-01
  python3 experiment/show_server_results.py "$batch"
  printf '\n[T02 server logs] %s/runs/\n' "$batch"
  grep -m1 'Bound k:' "$batch/runs/T02-bmc/stdout.log"
  grep -m1 'timeout: sending signal' "$batch/runs/T02-bmc/stdout.log"
  grep -m1 'invariantGeneration-no-out.properties finished successfully' "$batch/runs/T02-k-induction/stdout.log"
}

case "$phase" in
  all) environment; live; trace; compare ;;
  env) environment ;;
  live) live ;;
  trace) trace ;;
  compare) compare ;;
  *) echo 'Usage: bash demo.sh [env|live|trace|compare]' >&2; exit 2 ;;
esac
