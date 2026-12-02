#!/usr/bin/env bash
# 【我们补写的脚本 · 非官方代码】
# 在 xd-zzf 的 /home/zzf/cjw/LIG-MM 下真实执行官方预编译求解器。
# 所有 stdout/stderr/退出码原样留档，绝不预写 Success entail。
set -u
SRV=/home/zzf/cjw/LIG-MM
cd "$SRV" || exit 1
mkdir -p "$SRV/logs"
chmod +x solver/full_solver solver/key_solver symbolic/asymexe 2>/dev/null || true

echo "=== 运行环境 $(date '+%F %T') ==="
uname -a
readelf -h solver/full_solver 2>&1 | sed -n '1,12p'
echo "--- ldd full_solver ---"; ldd ./solver/full_solver 2>&1
echo "--- ldd asymexe ---"; ldd ./symbolic/asymexe 2>&1
echo "--- gcc -m32 预处理探测 ---"
printf '#include <stdio.h>\n' | gcc -m32 -std=c99 -E -x c - >/dev/null 2>&1 && echo M32_OK || echo M32_FAIL
echo "--- compcert stdlib ---"; ls -la /usr/local/lib/compcert 2>&1
echo "--- 独立 conda 环境 ---"
if [ -f "$SRV/envs/ligmm/bin/python" ]; then
  "$SRV/envs/ligmm/bin/python" -c "import z3,sys;print('env python',sys.version.split()[0]);print('env z3',z3.get_version_string())" 2>&1
else
  echo "独立 conda 环境不存在（如实记录）"
fi

echo ""
echo "=== [1] 官方自带示例 solver/sol_input.txt → full_solver（已知良好对照）==="
cd "$SRV/solver" || exit 1
timeout 60 ./full_solver ./sol_input.txt > "$SRV/logs/full_solver_official.stdout.txt" 2> "$SRV/logs/full_solver_official.stderr.txt"
RC1=$?
echo "FULL_SOLVER_OFFICIAL_RC=$RC1"
echo "--- stdout ---"; cat "$SRV/logs/full_solver_official.stdout.txt"
echo "--- stderr ---"; cat "$SRV/logs/full_solver_official.stderr.txt"

echo ""
echo "=== [2] 我们主案例（固定候选 + 官方 split.py 分段结果）→ full_solver ==="
if [ -f "$SRV/solver/sol_input_iterator.txt" ]; then
  timeout 60 ./full_solver ./sol_input_iterator.txt > "$SRV/logs/full_solver_iterator.stdout.txt" 2> "$SRV/logs/full_solver_iterator.stderr.txt"
  RC2=$?
  echo "FULL_SOLVER_ITERATOR_RC=$RC2"
  echo "--- stdout ---"; cat "$SRV/logs/full_solver_iterator.stdout.txt"
  echo "--- stderr ---"; cat "$SRV/logs/full_solver_iterator.stderr.txt"
else
  echo "缺少 sol_input_iterator.txt（如实记录为未执行）"
  RC2=-1
fi

echo ""
echo "=== [3] 官方符号执行示例 symbolic/sym_input.txt → asymexe ==="
cd "$SRV/symbolic" || exit 1
timeout 60 ./asymexe ./sym_input.txt > "$SRV/logs/asymexe_official.stdout.txt" 2> "$SRV/logs/asymexe_official.stderr.txt"
RC3=$?
echo "ASYMEXE_OFFICIAL_RC=$RC3"
echo "--- stdout ---"; cat "$SRV/logs/asymexe_official.stdout.txt"
echo "--- stderr ---"; cat "$SRV/logs/asymexe_official.stderr.txt"

echo ""
echo "=== [4] 失败时的可选降级：去掉 -m32 的 compcert.ini【标注改动 · 非官方行为】==="
if [ "$RC2" != "0" ]; then
  echo "[标注改动] 官方 compcert.ini 含 -m32 且服务器缺 32 位头文件；仅去掉 -m32 重跑一次，非官方原始配置"
  cd "$SRV/solver" || exit 1
  cp -f compcert.ini compcert.ini.official_backup
  cp -f "$SRV/compcert.nom32.ini" compcert.ini
  echo "--- 使用的 compcert.ini（改动版）---"; cat compcert.ini
  if [ -f "$SRV/solver/sol_input_iterator.txt" ]; then
    timeout 60 ./full_solver ./sol_input_iterator.txt > "$SRV/logs/full_solver_iterator_nom32.stdout.txt" 2> "$SRV/logs/full_solver_iterator_nom32.stderr.txt"
    RC4=$?
    echo "FULL_SOLVER_ITERATOR_NOM32_RC=$RC4"
    echo "--- stdout ---"; cat "$SRV/logs/full_solver_iterator_nom32.stdout.txt"
    echo "--- stderr ---"; cat "$SRV/logs/full_solver_iterator_nom32.stderr.txt"
  fi
  timeout 60 ./full_solver ./sol_input.txt > "$SRV/logs/full_solver_official_nom32.stdout.txt" 2> "$SRV/logs/full_solver_official_nom32.stderr.txt"
  RC5=$?
  echo "FULL_SOLVER_OFFICIAL_NOM32_RC=$RC5"
  echo "--- stdout ---"; cat "$SRV/logs/full_solver_official_nom32.stdout.txt"
  echo "--- stderr ---"; cat "$SRV/logs/full_solver_official_nom32.stderr.txt"
  mv -f compcert.ini.official_backup compcert.ini
  echo "[标注改动] 已恢复官方 compcert.ini"
else
  echo "主案例 full_solver RC=0，跳过降级"
fi

echo ""
echo "=== 远端日志清单 ==="
ls -la "$SRV/logs"
