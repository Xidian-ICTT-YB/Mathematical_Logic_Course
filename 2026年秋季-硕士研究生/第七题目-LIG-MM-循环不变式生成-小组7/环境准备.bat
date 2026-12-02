@echo off
chcp 65001 >nul
set "PYTHONIOENCODING=utf-8"
cd /d "%~dp0"
echo ==========================================================
echo  LIG-MM Q7 : local environment check (independent .venv)
echo ==========================================================
if not exist ".venv\Scripts\python.exe" (
  echo [ENV] creating .venv ...
  py -3 -m venv --system-site-packages .venv
)
echo [1/3] Python
".venv\Scripts\python.exe" -c "import sys;print('python',sys.version.split()[0])"
echo [2/3] z3-solver (SAT demo dependency)
".venv\Scripts\python.exe" -m pip install -q z3-solver==4.12.2.0
".venv\Scripts\python.exe" -c "import z3;print('z3',z3.get_version_string())"
echo [3/3] torch / transformers (optional base-model demo only)
".venv\Scripts\python.exe" -c "import torch,transformers;print('torch',torch.__version__,'transformers',transformers.__version__)"
echo [ENV] done. Full evidence: logs\env_setup.log
pause
