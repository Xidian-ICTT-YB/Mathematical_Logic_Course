@echo off
chcp 65001 >nul
set "PYTHONIOENCODING=utf-8"
cd /d "%~dp0"
echo ==========================================================
echo  LIG-MM Q7 : MAIN CASE  (iterator + reverse + conclusions)
echo  default  : replay the real remote solver logs
echo  live SSH : run "%~nx0 --remote"
echo ==========================================================
".venv\Scripts\python.exe" -u scripts\tee_run.py "logs\main\run_main.log" scripts\run_main.py %*
echo.
echo [DONE] full log -^> logs\main\run_main.log
echo [DONE] evidence -^> logs\conclusions.auto.md
pause
