#!/usr/bin/env bash
set -euo pipefail
source "$(dirname -- "${BASH_SOURCE[0]}")/env.sh"
ulimit -c 0
python3 "$SCRIPT_DIR/test_runtime.py"
gcc -std=c11 -Wall -Wextra -Werror -fsanitize=address,undefined -g "$TMP/runtime/list_smoke.c" -o "$TMP/runtime/list_smoke"
"$TMP/runtime/list_smoke"
gcc -std=c11 -Wall -Wextra -Werror "$TMP/runtime/list_smoke_broken.c" -o "$TMP/runtime/list_smoke_broken"
set +e
"$TMP/runtime/list_smoke_broken" > "$TMP/runtime/negative.log" 2>&1
rc=$?
set -e
cat "$TMP/runtime/negative.log"
if [ "$rc" -ne 1 ]; then echo "FAIL negative control returned unexpected status $rc"; exit 1; fi
if ! grep -qF 'CHECK FAIL: p->pstNext->pstPrev==p' "$TMP/runtime/negative.log"; then
  echo 'FAIL negative control did not detect the expected back-link error'; exit 1
fi
echo "PASS negative control: broken insertion rejected, exit=$rc"
