@echo off
chcp 65001 >nul
set "PYTHONIOENCODING=utf-8"
cd /d "%~dp0"
echo ==========================================================
echo  LIG-MM Q7 : PUBLIC BASE MODEL (NOT the official fine-tuned weights)
echo  Salesforce/codegen-350M-mono - only demonstrates L1 "text generated"
echo  replay saved output: "%~nx0 --offline-from-log"
echo ==========================================================
set "LLOG=logs\main\llm_run.log"
if "%~1"=="--offline-from-log" set "LLOG=logs\main\llm_replay.log"
".venv\Scripts\python.exe" -u scripts\tee_run.py "%LLOG%" scripts\run_llm_base.py %*
echo.
echo [DONE] prompt  -^> logs\main\llm_prompt.txt
echo [DONE] output  -^> logs\main\llm_output.txt
pause
