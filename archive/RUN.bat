@echo off
echo ========================================
echo Basic Compiler - Run Script
echo ========================================
echo.

if not exist build\compiler.exe (
    echo Error: compiler.exe not found!
    echo Please build the project first using: build.bat
    exit /b 1
)

if "%~1"=="" (
    echo Usage: run.bat input_file [output_file]
    echo.
    echo Examples:
    echo   run.bat tests\test_input.txt
    echo   run.bat tests\test_input.txt output\tokens.txt
    echo.
    exit /b 1
)

REM Set default output file if not provided
set INPUT_FILE=%~1
set OUTPUT_FILE=%~2
if "%OUTPUT_FILE%"=="" set OUTPUT_FILE=output\tokens.txt

REM Create output directory if it doesn't exist
if not exist output mkdir output

echo Input:  %INPUT_FILE%
echo Output: %OUTPUT_FILE%
echo.
echo Running compiler...
echo ----------------------------------------

build\compiler.exe "%INPUT_FILE%" "%OUTPUT_FILE%"

if %ERRORLEVEL% EQU 0 (
    echo ----------------------------------------
    echo.
    echo Compilation successful!
    echo.
    echo Generated files:
    if exist "%OUTPUT_FILE%" (
        echo   - %OUTPUT_FILE% ^(tokens and lexical analysis^)
    )
    if exist code.txt (
        echo   - code.txt ^(intermediate three-address code^)
        move /Y code.txt output\code.txt >nul 2>&1
        echo     ^(moved to output\code.txt^)
    )
    if exist acti.txt (
        echo   - acti.txt ^(activation records^)
        move /Y acti.txt output\acti.txt >nul 2>&1
        echo     ^(moved to output\acti.txt^)
    )
    echo.
) else (
    echo ----------------------------------------
    echo.
    echo Compilation failed!
    echo Check the error messages above.
    echo.
)
