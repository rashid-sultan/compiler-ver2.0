# Basic Language Compiler

A compiler for a BASIC-like programming language with lexical analysis, parsing, code generation, and symbol table management.

## Quick Start

```batch
# Build the compiler
build.bat

# Run on a test program
run.bat tests\test_input.txt

# Clean build artifacts
clean.bat
```

## Project Structure

```
├── src/           Source files (.cpp)
├── include/       Header files (.h)
├── tests/         Test programs
├── build/         Compiled executable
├── output/        Generated output files
├── docs/          Documentation
└── archive/       Legacy files
```

See [STRUCTURE.md](STRUCTURE.md) for detailed layout.

## Features

- **Data Types**: integer, real, array
- **Control Flow**: if-then-else, while-do  
- **Functions**: Functions and procedures with parameters
- **Operators**: Arithmetic, logical, relational
- **I/O**: Stream input/output operations

## Example Program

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

## Output Files

The compiler generates three output files in `output/`:

- **tokens.txt** - Lexical analysis and token stream
- **code.txt** - Three-address intermediate code
- **acti.txt** - Activation records for function calls

## Documentation

- **[docs/README_SETUP.md](docs/README_SETUP.md)** - Complete setup guide and language specification
- **[docs/TROUBLESHOOTING.md](docs/TROUBLESHOOTING.md)** - Common issues and solutions
- **[tests/README.md](tests/README.md)** - Test programs and examples
- **[STRUCTURE.md](STRUCTURE.md)** - Project organization

## Requirements

- **Compiler**: GCC (g++) with C++11 support
- **Platform**: Windows with MSYS2/MinGW
- **Build**: Make or CMake (optional)

### Installation

```batch
# Install MSYS2
winget install -e --id=MSYS2.MSYS2

# Install GCC (in MSYS2 terminal)
pacman -S --noconfirm mingw-w64-x86_64-gcc

# Add to PATH
set PATH=C:\msys64\mingw64\bin;%PATH%
```

## Building

### Using build.bat (Recommended)
```batch
build.bat
```

### Using CMake
```batch
mkdir build
cd build
cmake ..
cmake --build .
```

### Manual
```batch
g++ -std=c++11 -I./include -o build/compiler.exe ^
    src/lex.cpp src/pars.cpp src/code.cpp ^
    src/activ.cpp src/Avltree.cpp
```

## Usage

```batch
# Basic usage
run.bat tests\test_input.txt

# Custom output location
run.bat tests\test_factorial.txt output\my_output.txt
```

## Compiler Architecture

1. **Lexical Analyzer** (`src/lex.cpp`) - Tokenization and symbol table
2. **Parser** (`src/pars.cpp`) - LL(1) syntax analysis
3. **Code Generator** (`src/code.cpp`) - Three-address code generation
4. **Symbol Table** (`src/Avltree.cpp`) - AVL tree implementation
5. **Activation Records** (`src/activ.cpp`) - Runtime stack management

## Project Status

✅ Successfully compiled on Windows  
✅ Clean C++ project structure  
✅ Modern build system  
✅ Comprehensive documentation  
✅ Sample test programs  

---

**Original**: Graduation project (2005)  
**Modernized**: 2025 - Restructured and restored
