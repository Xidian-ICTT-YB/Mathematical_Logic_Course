#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
for name in gcc make python3 tar curl realpath; do command -v "$name" >/dev/null; done
if [ ! -x "$TMP/toolchain/bin/coqc" ]; then
  bash "$SCRIPT_DIR/bootstrap-coq.sh"
fi
coqc --version
bash "$SCRIPT_DIR/run-symbolic.sh"
bash "$SCRIPT_DIR/build-qcp.sh"
echo 'SETUP PASS: run bash scripts/workflow.sh all to repeat the experiments.'
