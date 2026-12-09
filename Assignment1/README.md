# Assignment 1: Introduction, Variables, Data Types & Operators

**Course:** EEC 2202 / EEE 2202 | **Student:** Dennis Nyahanga (`ENE212-0219/2025`)

## Files
- [`task1_simple_calculator.c`](./task1_simple_calculator.c) — Reads two integers and prints `+`, `-`, `*`, `/` (int and `(double)` cast), and `%` (guarded against zero divisor).
- [`task2_sphere_surface_area.c`](./task2_sphere_surface_area.c) — Reads sphere `radius` (`double`), checks `radius >= 0`, and prints $4\pi r^2$.
- [`task3_string_length.c`](./task3_string_length.c) — Reads a string with `scanf(" %99[^\n]", ...)`, prints it back, and prints `strlen()` via `(unsigned long)` / `%lu`.

## Compile & Run Locally
```bash
gcc -Wall -Wextra task1_simple_calculator.c -o task1_simple_calculator
gcc -Wall -Wextra task2_sphere_surface_area.c -o task2_sphere_surface_area
gcc -Wall -Wextra task3_string_length.c -o task3_string_length
```
