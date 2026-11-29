#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
mkdir -p "$TMPDIR" "$TMP/results" "$TMP/work"
if [ ! -d "$TMP/work/qcp/QCP_examples" ]; then
  mkdir -p "$TMP/work/qcp"
  cp -r "$ROOT/vendor/qcp/QCP_examples" "$ROOT/vendor/qcp/SeparationLogic" "$ROOT/vendor/qcp/linux-binary" "$TMP/work/qcp/"
fi
cd "$TMP/work/qcp"
chmod +x linux-binary/symexec
for name in LOS_ListInit List_Add LOS_ListDelete; do
  out=$TMP/results/$name
  mkdir -p "$out"
  echo "=== QCP symbolic execution: $name ==="
  linux-binary/symexec --goal-file="$out/${name}_goal.v" --proof-auto-file="$out/${name}_proof_auto.v" --proof-manual-file="$out/${name}_proof_manual.v" -slp QCP_examples/ SimpleC.EE -IQCP_examples/ --no-logic-path --input-file="QCP_examples/LiteOS/$name.c" >"$out/symexec.log" 2>&1
  echo "symexec exit=0, files: $(find "$out" -name '*.v' | wc -l)"
  tail -n 12 "$out/symexec.log"
done
