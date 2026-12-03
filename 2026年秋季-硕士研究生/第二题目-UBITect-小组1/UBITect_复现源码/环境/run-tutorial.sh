#!/usr/bin/env bash
set -euo pipefail

UBITECT_HOME="${UBITECT_HOME:-/home/UBITect}"
UBITECT_HOME="$(cd "$UBITECT_HOME" && pwd -P)"
UBITECT_RESULTS_DIR="${UBITECT_RESULTS_DIR:-$UBITECT_HOME/example}"
mkdir -p "$UBITECT_RESULTS_DIR"
cd "$UBITECT_RESULTS_DIR"

# A previous result is evidence. Choose an empty directory for another run.
if [[ -s warnings.json || -s confirm_result.json ]]; then
    printf 'Existing results in %s; set UBITECT_RESULTS_DIR to an empty directory.\n' "$PWD" >&2
    exit 1
fi

if [[ "$PWD/backlog.c" != "$UBITECT_HOME/example/backlog.c" ]]; then
    if [[ -e backlog.c ]]; then
        cmp "$UBITECT_HOME/example/backlog.c" backlog.c >/dev/null || {
            printf 'Existing backlog.c differs from the tutorial; choose an empty results directory.\n' >&2
            exit 1
        }
    else
        cp "$UBITECT_HOME/example/backlog.c" backlog.c
    fi
fi

printf '\n===== Stage 1: compile and generate candidate warnings =====\n'
"$UBITECT_HOME/llvm/build/bin/clang" -emit-llvm -O0 -g -fno-short-wchar -c backlog.c -o backlog.llbc
python3 "$UBITECT_HOME/getbclist.py" "$UBITECT_HOME/llvm"
test -s bitcode.list
"$UBITECT_HOME/build/ubitect" -ubi-analysis @bitcode.list
test -s warnings.json
printf '\n===== warnings.json =====\n'
cat warnings.json

printf '\n===== Stage 2: KLEE/Z3 feasible-path confirmation =====\n'
python3 "$UBITECT_HOME/path_verify.py" warnings.json 120 1
test -s confirm_result.json
printf '\n===== confirm_result.json =====\n'
cat confirm_result.json
printf '\nTutorial completed. Results: %s\n' "$PWD"
