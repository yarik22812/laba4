@echo off
chcp 65001 >nul
cd /d "%~dp0"
where g++ >nul 2>nul
if errorlevel 1 (
  echo Install MinGW-w64 g++ or run the GitHub Actions workflow.
  exit /b 1
)
g++ -std=c++17 -Wall -Wextra -Wpedantic src/main.cpp src/modAlphaCipher.cpp -o demo.exe
if errorlevel 1 exit /b 1
demo.exe
exit /b %errorlevel%
