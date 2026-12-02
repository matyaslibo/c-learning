# BMI Calculator

This project is a simple console application written in C. The user enters their weight and height, and the program calculates and displays their BMI.

## How BMI is calculated

```text
BMI = weight (kg) / height (m)²
```

Height must be entered in meters. BMI is only a general indicator, not a medical diagnosis.

## What you can learn from this program

- **Variables and data types:** These store the entered weight, height, and result. Calculations involving decimal values require an appropriate type, such as `float` or `double`.
- **Input and output:** Functions such as `printf` display prompts and results, while `scanf` reads input from the keyboard. It is a good idea to check the return value to detect invalid input.
- **Functions:** Breaking the program into smaller tasks, such as reading input, calculating, and displaying the result, improves readability. Each part is easier to understand, fix, and reuse.
- **Input validation:** Height and weight must be positive. Validating input prevents meaningless calculations or division by zero.

## Why clear the input buffer

When using `scanf`, characters that the program did not read may remain in the input buffer—for example, the newline after pressing Enter. The next read may then process these leftover characters instead of new input. A helper function that clears the buffer keeps this solution in one place and avoids repeating code.

When clearing the buffer, read until the end of the line and also account for the end of input (`EOF`). Clearing the buffer alone does not verify that the user entered a valid number. For more reliable input, read the entire line using `fgets`, then convert and validate it.

Details about the specific order of statements and function names are in `main.c`.
