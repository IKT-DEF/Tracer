@echo off
rem Fix flash configuration (uploader = stcgal, Atmel include, stc.flash.json).
cd /d "%~dp0"
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0_fix_flash.ps1"
pause
