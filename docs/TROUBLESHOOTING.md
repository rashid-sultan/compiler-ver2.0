# Troubleshooting Guide

## Common Issues and Solutions

### 1. "Access Denied" Error When Running Compiler

**Problem**: Windows Defender or antivirus software is blocking the executable.

**Solutions**:

#### Option A: Add Windows Defender Exception
1. Open Windows Security
2. Go to "Virus & threat protection"
3. Click "Manage settings" under "Virus & threat protection settings"
4. Scroll down to "Exclusions"
5. Click "Add or remove exclusions"
6. Add the folder: `C:\Projects\Compiler-main\build`

#### Option B: Run from Command Prompt as Administrator
1. Right-click Command Prompt
2. Select "Run as administrator"
3. Navigate to project directory
4. Run: `run.bat tests\test_input.txt`

#### Option C: Temporarily Disable Real-time Protection
1. Open Windows Security
2. Go to "Virus & threat protection"
3. Click "Manage settings"
4. Turn off "Real-time protection" temporarily
5. Run the compiler
6. Turn protection back on

### 2. "g++ not found" Error

**Problem**: GCC compiler is not in your PATH.

**Solution**:
```batch
set PATH=C:\msys64\mingw64\bin;%PATH%
```

Or permanently add to system PATH:
1. Open System Properties → Environment Variables
2. Edit "Path" variable
3. Add: `C:\msys64\mingw64\bin`

### 3. Build Fails with "No such file or directory"

**Problem**: Source files are not in the correct location.

**Solution**: Ensure project structure is correct:
```
src/        - All .cpp files
include/    - All .h files
tests/      - Test input files
build/      - Executable (created automatically)
output/     - Output files (created automatically)
```

### 4. "MSYS2 not installed" Error

**Problem**: MSYS2 and GCC are not installed.

**Solution**:
1. Install MSYS2: `winget install -e --id=MSYS2.MSYS2`
2. Open MSYS2 terminal
3. Install GCC: `pacman -S --noconfirm mingw-w64-x86_64-gcc`
4. Add to PATH: `C:\msys64\mingw64\bin`

### 5. Compilation Errors About Missing Headers

**Problem**: Include paths are incorrect.

**Solution**: Verify that:
- All header files are in `include/` directory
- Source files use `#include "../include/header.h"`
- Build command includes `-I./include`

### 6. "Cannot open input file" Error

**Problem**: Input file path is incorrect or file doesn't exist.

**Solution**:
```batch
# Check file exists
dir tests\test_input.txt

# Use correct path
run.bat tests\test_input.txt
```

### 7. Output Files Not Generated

**Problem**: Compiler runs but doesn't create output files.

**Possible Causes**:
- Syntax errors in input file
- Compiler crashes before completion
- Output directory doesn't exist

**Solution**:
```batch
# Create output directory
mkdir output

# Check for error messages
run.bat tests\test_input.txt output\tokens.txt
```

### 8. "Syntax Error" in Input File

**Problem**: Input program has syntax errors.

**Solution**: Check that your input file follows the language syntax:
- Program must start with `program name(input, output);`
- Variables declared in `var` section
- Code in `{ }` blocks
- Statements end with `;`
- Assignment uses `:=` not `=`

Example:
```pascal
program test(input, output);
var
    x : integer;
{
    x := 5;
}
```

### 9. CMake Build Issues

**Problem**: CMake can't find compiler or fails to configure.

**Solution**:
```batch
# Use MinGW Makefiles generator
cmake -G "MinGW Makefiles" ..

# Or use the batch file instead
build.bat
```

### 10. Linker Errors

**Problem**: Undefined references or multiple definitions.

**Solution**:
- Ensure all .cpp files are included in build command
- Check for duplicate function definitions
- Verify all headers have include guards

### 11. "Permission Denied" When Writing Output

**Problem**: Output directory is read-only or file is open.

**Solution**:
- Close any programs viewing output files
- Check directory permissions
- Run from administrator command prompt

### 12. Strange Characters in Output

**Problem**: Text encoding issues.

**Solution**:
- Ensure input file is saved as UTF-8 or ASCII
- Check that console supports the character encoding
- Use `chcp 65001` to set UTF-8 in command prompt

## Getting Help

If you encounter an issue not listed here:

1. Check the error message carefully
2. Verify project structure matches documentation
3. Ensure all prerequisites are installed
4. Try cleaning and rebuilding: `clean.bat` then `build.bat`
5. Check that input file syntax is correct

## Reporting Issues

When reporting issues, include:
- Full error message
- Command you ran
- Contents of input file (if relevant)
- Output of `g++ --version`
- Windows version

## Performance Tips

- Keep input files reasonably sized (< 10,000 lines)
- Use simple variable names for faster symbol table lookup
- Avoid deeply nested scopes (> 10 levels)

## Known Limitations

- No string data type support
- Limited array functionality
- No optimization passes
- Basic error messages
- No debugger integration
