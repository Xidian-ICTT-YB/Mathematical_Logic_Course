#!/usr/bin/env bash
# 【我们补写的脚本 · 非官方代码】
# 在 xd-zzf 服务器的 /home/zzf/cjw/LIG-MM 下新建独立 conda 环境。
# 用 -p 前缀环境，绝不写公共 /home/anaconda3/envs，绝不改 base，不污染其他人环境。
# 服务器 conda 4.13.0 / pypi 可达 / huggingface 不可达。
set -u
SRV=/home/zzf/cjw/LIG-MM
cd "$SRV" || exit 1
mkdir -p "$SRV"/solver "$SRV"/symbolic "$SRV"/cases/iterator "$SRV"/logs

echo "=== [环境隔离证据] 创建前 $(date '+%F %T') ==="
conda env list > logs/conda_env_list.before.txt 2>&1
conda list -n base > logs/conda_base.before.txt 2>&1
BEFORE_ENVS_DIRS=$(find /home/anaconda3/envs -mindepth 1 -maxdepth 1 -type d | wc -l)
BEFORE_ENV_LINES=$(grep -c '^[^#[:space:]]' logs/conda_env_list.before.txt)
BEFORE_BASE_HASH=$(sha256sum logs/conda_base.before.txt | cut -d' ' -f1)
echo "公共 /home/anaconda3/envs 子目录数 BEFORE = $BEFORE_ENVS_DIRS"
echo "conda env list 记录条数 BEFORE = $BEFORE_ENV_LINES"
echo "base 包清单 sha256 BEFORE = $BEFORE_BASE_HASH"
echo "--- cjw 下已有项目（确认只新建 LIG-MM，不改动其它项）---"
ls -1 /home/zzf/cjw

echo "=== 新建独立 conda 环境（conda create -p，不是 -n）==="
echo "命令: conda create -y -p $SRV/envs/ligmm python=3.9"
conda create -y -p "$SRV/envs/ligmm" python=3.9 > logs/conda_create.log 2>&1
CONDA_RC=$?
echo "CONDA_CREATE_RC=$CONDA_RC"
tail -25 logs/conda_create.log
if [ -f "$SRV/envs/ligmm/bin/python" ]; then
  echo "=== 独立环境 python ==="
  "$SRV/envs/ligmm/bin/python" --version 2>&1
  echo "=== 只在该环境内安装 z3-solver==4.12.2.0 ==="
  "$SRV/envs/ligmm/bin/python" -m pip install --no-input z3-solver==4.12.2.0 > logs/pip_z3.log 2>&1
  echo "PIP_Z3_RC=$?"
  tail -12 logs/pip_z3.log
  "$SRV/envs/ligmm/bin/python" -c "import z3,sys; print('env python', sys.version.split()[0]); print('env z3', z3.get_version_string())" 2>&1
else
  echo "CONDA_ENV_NOT_CREATED：conda create 未产出 python，后续步骤如实记录为失败"
fi

echo "=== [环境隔离证据] 创建后 $(date '+%F %T') ==="
conda env list > logs/conda_env_list.after.txt 2>&1
conda list -n base > logs/conda_base.after.txt 2>&1
AFTER_ENVS_DIRS=$(find /home/anaconda3/envs -mindepth 1 -maxdepth 1 -type d | wc -l)
AFTER_ENV_LINES=$(grep -c '^[^#[:space:]]' logs/conda_env_list.after.txt)
AFTER_BASE_HASH=$(sha256sum logs/conda_base.after.txt | cut -d' ' -f1)
echo "公共 /home/anaconda3/envs 子目录数 AFTER  = $AFTER_ENVS_DIRS"
echo "conda env list 记录条数 AFTER  = $AFTER_ENV_LINES"
echo "base 包清单 sha256 AFTER  = $AFTER_BASE_HASH"
if [ "$BEFORE_ENVS_DIRS" = "$AFTER_ENVS_DIRS" ]; then echo "PUBLIC_ENVS_DIR_UNCHANGED=YES"; else echo "PUBLIC_ENVS_DIR_UNCHANGED=NO"; fi
if [ "$BEFORE_BASE_HASH" = "$AFTER_BASE_HASH" ]; then echo "BASE_PACKAGES_UNCHANGED=YES"; else echo "BASE_PACKAGES_UNCHANGED=NO"; fi
echo "--- conda env list 差异（预期只多出指向 cjw/LIG-MM/envs/ligmm 的一行）---"
diff logs/conda_env_list.before.txt logs/conda_env_list.after.txt || true
echo "=== 独立环境路径 ==="
ls -ld "$SRV/envs/ligmm" 2>&1
