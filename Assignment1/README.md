# Assignment 1: Introduction, Variables, Data Types & Operators

**Course:** EEC 2202 / EEE 2202 — Structured Programming  
**Student:** Dennis Nyahanga (`ENE212-0219/2025`)

---

## Folder Contents (Source Files Only)

Per the assignment submission guidelines, only `.c` source files and documentation are stored in this repository. Compiled executables (`.exe`, `.o`, `.out`) are excluded via [`.gitignore`](../.gitignore).

| Task | Source File | Description |
| :--- | :--- | :--- |
| Task 1 | [`task1_simple_calculator.c`](./task1_simple_calculator.c) | Simple calculator practicing `+`, `-`, `*`, `/`, and `%` with zero-division checks |
| Task 2 | [`task2_sphere_surface_area.c`](./task2_sphere_surface_area.c) | Calculates sphere surface area ($4\pi r^2$) with input and non-negative radius validation |
| Task 3 | [`task3_string_length.c`](./task3_string_length.c) | Reads a string with `scanf()`, echoes it back, and computes its length with `strlen()` |

---

## How to Compile and Run Locally

Using GCC (MinGW / MSYS2 / Linux / macOS):

```bash
cd Assignment1

# Task 1: Simple Calculator
gcc -Wall -Wextra task1_simple_calculator.c -o task1_simple_calculator
./task1_simple_calculator

# Task 2: Surface Area of a Sphere
gcc -Wall -Wextra task2_sphere_surface_area.c -o task2_sphere_surface_area
./task2_sphere_surface_area

# Task 3: String Length
gcc -Wall -Wextra task3_string_length.c -o task3_string_length
./task3_string_length
```

*(On Windows PowerShell, run `.\task1_simple_calculator.exe`, etc. Because `.gitignore` excludes `*.exe`, `*.o`, and `*.out`, compiling locally will not pollute your GitHub commits.)*

---

## Detailed Code Walkthrough (For Study & Grading)

### 1. Simple Calculator ([`task1_simple_calculator.c`](./task1_simple_calculator.c))
- **Why `int` is used:** In C, the modulus operator (`%`, remainder) is strictly defined for integer types (`int`, `long`, etc.) and cannot be applied directly to `float` or `double`.
- **Input validation:** Checking `scanf("%d", &num1) != 1` ensures the program exits cleanly instead of using uninitialized values if non-numeric input is entered.
- **Integer vs. exact division:** `num1 / num2` truncates decimals because both operands are `int`. Casting `(double)num1 / num2` promotes the expression to floating-point division so both integer and decimal results are shown.
- **Zero-divisor guard:** Before `/` and `%`, `if (num2 == 0)` prevents undefined behavior / runtime crashes.

### 2. Surface Area of a Sphere ([`task2_sphere_surface_area.c`](./task2_sphere_surface_area.c))
- **Formula:** $A = 4\pi r^2$, written in C as `4.0 * PI * radius * radius`.
- **`const double PI`:** Using a typed `const` variable protects `PI` from accidental modification and avoids requiring `-lm` linker flags that `pow()` sometimes needs on Unix toolchains.
- **Format specifiers:** `scanf("%lf", &radius)` requires `%lf` for `double`, while `printf("%.2f", ...)` prints `double` rounded to 2 decimal places.
- **Domain check:** Rejects `radius < 0.0` since physical spheres cannot have a negative radius.

### 3. String Length ([`task3_string_length.c`](./task3_string_length.c))
- **C Strings & Null Terminator:** C represents strings as `char` arrays ending in `'\0'`. `char user_text[100]` stores up to 99 characters plus `'\0'`.
- **Safe `scanf()` scanset:** `scanf(" %99[^\n]", user_text)` skips leading whitespace, reads spaces within a full name (unlike plain `%s`), stops at Enter (`\n`), and caps input at 99 characters to prevent buffer overflow.
- **`strlen()`:** From `<string.h>`, counts characters up to (excluding) `'\0'`. Casting `size_t` to `(unsigned long)` with `%lu` keeps `printf()` portable across Windows and Unix C libraries.
