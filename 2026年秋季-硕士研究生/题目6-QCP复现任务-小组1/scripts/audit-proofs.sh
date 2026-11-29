#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
python3 "$SCRIPT_DIR/audit_proofs.py"
cd "$TMP/work/qcp/SeparationLogic"
set -- $(cat "$ROOT/vendor/qcp/SeparationLogic/_CoqProject")
coqc "$@" "$TMP/AssumptionAudit.v" > "$TMP/logs/assumptions.log" 2>&1
echo "Assumptions written to $TMP/logs/assumptions.log"
python3 "$SCRIPT_DIR/summarize_assumptions.py"
