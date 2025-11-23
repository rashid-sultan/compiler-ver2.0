@echo off
echo ========================================
echo Building Basic Compiler
echo ========================================
echo.

REM Add MSYS2 MinGW to PATH
set PATH=C:\msys64\mingw64\bin;%PATH%

REM Check if g++ is available
where g++ >nul 2>nul
if %ERRORLEVEL% NEQ 0 (
    echo Error: g++ compiler not found!
    echo Please install MSYS2 and GCC first.
    echo See README_SETUP.md for instructions.
    exit /b 1
)

REM Create build directory if it doesn't exist
if not exist build mkdir build

REM Compile the project
echo Compiling source files...
g++ -std=c++11 -I./include -o build/compiler.exe ^
    src/lex.cpp ^
    src/pars.cpp ^
    src/code.cpp ^
    src/activ.cpp ^
    src/Avltree.cpp ^
    -Wno-write-strings -Wno-return-local-addr

if %ERRORLEVEL% EQU 0 (
    echo.
    echo ========================================
    echo Build successful!
    echo ========================================
    echo Executable: build\compiler.exe
    echo.
) else (
    echo.
    echo ========================================
    echo Build failed!
    echo ========================================
    exit /b 1
)
