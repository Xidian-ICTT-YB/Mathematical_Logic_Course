@echo off
chcp 65001 >nul
set "PYTHONIOENCODING=utf-8"
cd /d "%~dp0"
echo ==========================================================
echo  LIG-MM Q7 : SAT candidate selection (standalone demo)
echo  relations come from real full_solver logs, NOT hand-written
echo ==========================================================
".venv\Scripts\python.exe" -u scripts\tee_run.py "logs\sat\sat_run.log" scripts\sat_choose.py
echo.
echo [DONE] full log  -^> logs\sat\sat_run.log
echo [DONE] all models -^> logs\sat\all_models.txt
pause
