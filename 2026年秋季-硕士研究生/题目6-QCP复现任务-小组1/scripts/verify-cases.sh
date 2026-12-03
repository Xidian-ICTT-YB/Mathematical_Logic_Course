#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
SL=$TMP/work/qcp/SeparationLogic
cd "$SL"
set -- $(cat "$ROOT/vendor/qcp/SeparationLogic/_CoqProject")
for name in LOS_ListInit List_Add LOS_ListDelete; do
  echo "VERIFY $name"
  for kind in goal goal_check; do cp "$TMP/results/$name/""$name""_$kind.v" examples/LiteOS/; done
  for kind in proof_auto proof_manual; do cp "$ROOT/proofs/""$name""_$kind.v" examples/LiteOS/; done
  for kind in goal proof_auto proof_manual goal_check; do
    src="examples/LiteOS/""$name""_$kind.v"
    echo "  coqc $src"
    coqc "$@" "$src" > "$TMP/results/$name/coqc_$kind.log" 2>&1 || { cat "$TMP/results/$name/coqc_$kind.log"; exit 1; }
  done
  echo "PASS $name: goal + auto + manual + check"
done
