# Basic Language Compiler - Setup and Usage Guide

## Project Overview
This is a compiler for a BASIC-like programming language, originally developed 20 years ago in C++. It has been modernized to compile and run on modern Windows systems.

## What Was Done

### 1. Installed Development Tools
- Installed MSYS2 (a Unix-like environment for Windows)
- Installed GCC C++ compiler (g++) via MSYS2
- Location: `C:\msys64\mingw64\bin\g++.exe`

### 2. Fixed Compilation Issues
The original code had several issues that were fixed:
- Added missing `#include <cstring>` and `#include <iterator>` headers
- Changed `void main()` to `int main()` (C++ standard)
- Fixed `strcmpi` to `_stricmp` (Windows-specific function)
- Renamed variables that conflicted with C++ keywords (`and`, `or`, `not_eq`)
- Fixed missing variable declarations
- Fixed extra qualification errors in class declarations
- Commented out non-existent `lineNum` field usage

### 3. Build System
Created modern build files:
- `CMakeLists.txt` - For CMake-based builds
- `build.bat` - Simple batch file to compile the project
- `RUN.bat` - Batch file to run the compiler

## How to Build

### Option 1: Using the build script
```batch
build.bat
```

### Option 2: Manual compilation
```batch
set PATH=C:\msys64\mingw64\bin;%PATH%
g++ -std=c++11 -o compiler.exe lex.cpp pars.cpp code.cpp activ.cpp Avltree.cpp -Wno-write-strings
```

## How to Run

The compiler takes two arguments:
1. Input source file (your BASIC-like program)
2. Output file (for tokens and analysis)

```batch
RUN.bat test_input.txt output.txt
```

Or directly:
```batch
compiler.exe test_input.txt output.txt
```

## Output Files

The compiler generates several output files:
- **output.txt** - Token analysis and lexical output
- **code.txt** - Intermediate code generation (three-address code)
- **acti.txt** - Activation records for function calls

## Sample Program

A test program is included in `test_input.txt`:

```pascal
program test(input, output);
var
    x, y : integer;
    z : real;
{
    x := 5;
    y := 10;
    z := 3.14;
    x := x + y;
}
```

## Language Features

Based on the code analysis, this compiler supports:
- **Data Types**: integer, real, array
- **Operators**: +, -, *, /, mod, and, or, not
- **Relational Operators**: =, <>, <, <=, >, >=
- **Control Structures**: if-then-else, while-do
- **Functions and Procedures**: with parameters
- **I/O Operations**: read, write (via stream operators << and >>)
- **Variable Declarations**: var keyword
- **Compound Statements**: { } blocks

## Compiler Architecture

The compiler consists of several components:

1. **Lexical Analyzer** (`lex.cpp`, `lex.h`)
   - Tokenizes the input source code
   - Recognizes keywords, identifiers, numbers, operators
   - Maintains symbol table using AVL trees

2. **Parser** (`pars.cpp`, `Pars.h`)
   - Implements LL(1) parsing with parse table
   - Performs syntax analysis
   - Calls semantic actions (markers)

3. **Code Generator** (`code.cpp`, `code.h`)
   - Generates three-address intermediate code
   - Handles type checking and type conversions
   - Implements semantic actions for various constructs

4. **Symbol Table** (`Avltree.cpp`, `Avltree.h`, `Avlnode.h`)
   - Uses AVL tree for efficient symbol storage
   - Supports nested scopes (for functions/procedures)
   - Stores variable types and function information

5. **Activation Records** (`activ.cpp`, `active.h`)
   - Manages runtime activation records
   - Handles function call stack frames

## Troubleshooting

### "Access Denied" Error
If you get an "Access Denied" error when running the compiler:
1. Check if Windows Defender or antivirus is blocking the executable
2. Add an exception for the compiler.exe in Windows Security
3. Try running from an elevated command prompt (Run as Administrator)

### Compiler Not Found
If g++ is not found:
```batch
set PATH=C:\msys64\mingw64\bin;%PATH%
```

### Build Errors
If you encounter build errors, ensure:
- MSYS2 is properly installed
- GCC is installed: `C:\msys64\usr\bin\bash.exe -lc "pacman -S --noconfirm mingw-w64-x86_64-gcc"`

## Project Files

### Source Files
- `lex.cpp` - Lexical analyzer implementation
- `pars.cpp` - Parser implementation  
- `code.cpp` - Code generator implementation
- `activ.cpp` - Activation record implementation
- `Avltree.cpp` - AVL tree implementation

### Header Files
- `lex.h` - Lexical analyzer interface
- `Pars.h` - Parser interface
- `code.h` - Code generator interface
- `active.h` - Activation record interface
- `Avltree.h` - AVL tree interface
- `Avlnode.h` - AVL tree node structure
- `func.h` - Function node structure
- `id.h` - Identifier node structure
- `ary.h` - Array structure

### Build Files
- `CMakeLists.txt` - CMake configuration
- `build.bat` - Build script
- `RUN.bat` - Run script

### Legacy Files (from original Visual Studio 6.0 project)
- `lex.dsp` - Visual Studio project file
- `lex.dsw` - Visual Studio workspace file
- `*.ncb`, `*.opt`, `*.plg` - Visual Studio metadata files

## Technical Notes

- The compiler uses a **table-driven LL(1) parser**
- Symbol tables are implemented using **AVL trees** for O(log n) lookup
- Intermediate code is in **three-address code** format
- Type checking and conversions are performed during code generation
- The compiler supports **nested scopes** for functions and procedures

## Future Enhancements

Possible improvements:
- Add optimization passes
- Implement code generation for a target machine
- Add better error messages and error recovery
- Support for more data types (strings, records)
- Add a debugger interface
- Create a GUI frontend

## Credits

Original project developed during graduation (circa 2005).
Modernized and restored to working condition in 2025.
