#!/usr/bin/env bash
# 【我们补写的脚本】在服务器 /home/zzf/cjw/LIG-MM 下跑主案例、补充案例、关系探针。
# 使用【标注改动 · 非官方行为】的 full_solver.glibc231 副本；官方原二进制 full_solver 不动。
# 只写本目录 logs/，不装系统包、不 sudo、不改公共 conda 环境。
set -u
SRV=/home/zzf/cjw/LIG-MM
cd "$SRV/solver" || exit 1
mkdir -p "$SRV/logs/probe"

for name in iterator reverse append rel_0 rel_1 rel_2; do
    inp="sol_input_${name}.txt"
    out="$SRV/logs/probe/full_solver_${name}.stdout.txt"
    err="$SRV/logs/probe/full_solver_${name}.stderr.txt"
    if [ ! -f "$inp" ]; then
        echo "MISSING $inp"
        continue
    fi
    timeout 90 ./full_solver.glibc231 "./$inp" > "$out" 2> "$err"
    rc=$?
    s=$(grep -c "Success entail" "$out" 2>/dev/null || true)
    f=$(grep -c "Fail to entail" "$out" 2>/dev/null || true)
    echo "FULL_SOLVER_${name}_RC=$rc SUCCESS=$s FAIL=$f BYTES=$(wc -c < "$out")"
done

echo "--- 每个探针的判定顺序（供 SAT 脚本解析）---"
for name in rel_0 rel_1 rel_2; do
    echo "### $name"
    grep -nE "Success entail|Fail to entail" "$SRV/logs/probe/full_solver_${name}.stdout.txt" || true
done
