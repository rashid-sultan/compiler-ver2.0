# Project Structure

Clean, organized C++ project following best practices.

## Directory Layout

```
Compiler/
│
├── src/                    # Source files
│   ├── lex.cpp            # Lexical analyzer
│   ├── pars.cpp           # Parser
│   ├── code.cpp           # Code generator
│   ├── activ.cpp          # Activation records
│   └── Avltree.cpp        # AVL tree (symbol table)
│
├── include/               # Header files
│   ├── lex.h
│   ├── Pars.h
│   ├── code.h
│   ├── active.h
│   ├── Avltree.h
│   ├── Avlnode.h
│   ├── func.h
│   ├── id.h
│   └── ary.h
│
├── tests/                 # Test programs
│   ├── test_input.txt
│   ├── test_factorial.txt
│   └── README.md
│
├── build/                 # Build output
│   └── compiler.exe
│
├── output/                # Compiler output
│   ├── tokens.txt
│   ├── code.txt
│   └── acti.txt
│
├── docs/                  # Documentation
│   ├── README_SETUP.md
│   ├── TROUBLESHOOTING.md
│   └── README.md
│
├── archive/               # Legacy files
│   ├── Original source files
│   ├── VS6 project files
│   └── Old executables
│
├── .gitignore            # Git ignore rules
├── CMakeLists.txt        # CMake configuration
├── build.bat             # Build script
├── run.bat               # Run script
├── clean.bat             # Clean script
└── README.md             # Main documentation

```

## Root Level Files (Minimal)

Only essential files at root:
- `README.md` - Quick start guide
- `CMakeLists.txt` - Build configuration
- `build.bat` - Build script
- `run.bat` - Run script
- `clean.bat` - Clean script
- `.gitignore` - Git configuration

## Build Process

1. **Source** (`src/`) → Compiler → **Executable** (`build/compiler.exe`)
2. **Test** (`tests/*.txt`) → Compiler → **Output** (`output/*.txt`)

## File Organization

### Active Development
- `src/` and `include/` - Current codebase
- `tests/` - Test programs
- `build/` - Compiled binaries
- `output/` - Generated files

### Documentation
- `docs/` - All documentation
- `README.md` - Quick reference

### Archive
- `archive/` - Historical files, not used in builds

## Clean Separation

✓ Source and headers separated  
✓ Tests isolated  
✓ Build artifacts contained  
✓ Documentation organized  
✓ Legacy files archived  
✓ Minimal root directory  

## Build Commands

```batch
# Build
build.bat

# Run
run.bat tests\test_input.txt

# Clean
clean.bat
```

All commands work from project root.
