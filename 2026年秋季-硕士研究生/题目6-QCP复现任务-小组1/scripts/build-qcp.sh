#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
SL=$TMP/work/qcp/SeparationLogic
coqc --version
cd "$SL"
printf 'COQBIN=%s/\nSUF=\n' "$TMP/toolchain/bin" > CONFIGURE
cp CONFIGURE unifysl/CONFIGURE
cd unifysl
make depend
make -j"${QCP_JOBS:-4}"
cd ..
make depend
make -j"${QCP_JOBS:-4}" examples/LiteOS/LOS_ListInit_goal.vo examples/LiteOS/List_Add_goal.vo examples/LiteOS/LOS_ListDelete_goal.vo
bash "$SCRIPT_DIR/verify-cases.sh"
