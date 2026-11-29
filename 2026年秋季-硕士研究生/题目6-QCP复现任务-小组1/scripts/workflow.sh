#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
cd "$ROOT"
case "${1:-status}" in
 status)
   echo 'QCP course reproduction | pinned v1.0'
   echo 'Expected QCP commit: af71be03bdbfad353542c38013b1e69d124cb56c'
   test -f vendor/qcp/linux-binary/symexec
   sha256sum vendor/qcp/linux-binary/symexec
   coqc --version
   python3 "$SCRIPT_DIR/demo/compare_functions.py"
   ;;
 symbolic)
   (bash "$SCRIPT_DIR/run-symbolic.sh" && python3 "$SCRIPT_DIR/analyze_cases.py") 2>&1 | tee "$TMP/logs/symbolic.log"
   ;;
 verify)
   bash "$SCRIPT_DIR/verify-cases.sh" 2>&1 | tee "$TMP/logs/verification.log"
   ;;
 runtime)
   bash "$SCRIPT_DIR/test-runtime.sh" 2>&1 | tee "$TMP/logs/runtime-tests.log"
   ;;
 audit)
   bash "$SCRIPT_DIR/audit-proofs.sh" 2>&1 | tee "$TMP/logs/audit.log"
   ;;
 all)
   bash "$SCRIPT_DIR/workflow.sh" symbolic
   bash "$SCRIPT_DIR/workflow.sh" verify
   bash "$SCRIPT_DIR/workflow.sh" runtime
   bash "$SCRIPT_DIR/workflow.sh" audit
   ;;
 *) echo 'Usage: workflow.sh status|symbolic|verify|runtime|audit|all'; exit 2 ;;
esac
