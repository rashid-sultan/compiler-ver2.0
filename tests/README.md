# Test Programs

This directory contains sample programs for testing the compiler.

## Available Tests

### test_input.txt
Basic program demonstrating:
- Variable declarations
- Integer and real types
- Assignment statements
- Arithmetic operations

### test_factorial.txt
Recursive function example showing:
- Function declarations
- Parameters and return values
- Recursive calls
- Control flow (if-then-else)

## Running Tests

```batch
# Run a specific test
run.bat tests\test_input.txt

# With custom output
run.bat tests\test_factorial.txt output\factorial_output.txt
```

## Creating Your Own Tests

Programs must follow this structure:

```pascal
program name(input, output);
var
    variable_list : type;
{
    statements;
}
```

### Language Rules

- Program starts with `program` keyword
- Variables declared in `var` section
- Code enclosed in `{ }` blocks
- Statements end with `;`
- Assignment uses `:=`
- Comments: `/* comment */`

### Example

```pascal
program example(input, output);
var
    x, y : integer;
    result : real;
{
    x := 10;
    y := 20;
    result := x + y;
}
```

## Output

Test results are written to `output/` directory:
- `tokens.txt` - Lexical analysis
- `code.txt` - Intermediate code
- `acti.txt` - Activation records
