@echo off
rem Register all .c/.h files into the EIDE project.
cd /d "%~dp0"
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0_sync_src.ps1"
pause
