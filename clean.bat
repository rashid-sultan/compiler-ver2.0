@echo off
echo Cleaning build artifacts...

if exist build\compiler.exe del /Q build\compiler.exe
if exist output\*.txt del /Q output\*.txt
if exist *.txt del /Q *.txt 2>nul

echo Clean complete!
