/*
 * Course:      EEC 2202 / EEE 2202 - Structured Programming
 * Assignment:  Assignment 1 - Introduction, Variables, Data Types & Operators
 * Task 1:      Simple Calculator
 * Student:     Dennis Nyahanga (ENE212-0219/2025)
 *
 * Objective:
 *   Practice using C arithmetic operators (+, -, *, /, %) on user input.
 *
 * Compile locally (do not commit the compiled executable to GitHub):
 *   gcc task1_simple_calculator.c -o task1_simple_calculator
 */

#include <stdio.h> /* Provides printf() and scanf() for standard I/O */

int main(void) {
    /*
     * Declare two integer variables.
     * Note: We use 'int' instead of 'float'/'double' because the modulus
     * operator (%) in C is only defined for integer operands.
     */
    int num1 = 0;
    int num2 = 0;

    printf("=== Task 1: Simple Calculator ===\n");

    /* Read and validate the first integer from the user */
    printf("Enter the first integer: ");
    if (scanf("%d", &num1) != 1) {
        printf("Error: Invalid input. Please enter a valid integer.\n");
        return 1; /* Non-zero return signals an input error */
    }

    /* Read and validate the second integer from the user */
    printf("Enter the second integer: ");
    if (scanf("%d", &num2) != 1) {
        printf("Error: Invalid input. Please enter a valid integer.\n");
        return 1;
    }

    /* Perform basic arithmetic operations that are always safe for integers */
    int sum = num1 + num2;
    int difference = num1 - num2;
    int product = num1 * num2;

    printf("\n--- Results ---\n");
    printf("Addition       (%d + %d) = %d\n", num1, num2, sum);
    printf("Subtraction    (%d - %d) = %d\n", num1, num2, difference);
    printf("Multiplication (%d * %d) = %d\n", num1, num2, product);

    /*
     * Guard against division or modulus by zero, which causes undefined
     * behavior (usually a runtime crash) in C.
     */
    if (num2 == 0) {
        printf("Division       (%d / %d) = Undefined (cannot divide by zero)\n", num1, num2);
        printf("Modulus        (%d %% %d) = Undefined (cannot take modulus by zero)\n", num1, num2);
    } else {
        /* Integer division truncates any fractional remainder (e.g., 7 / 2 == 3) */
        int int_quotient = num1 / num2;

        /* Explicit type casting to (double) preserves the decimal part */
        double exact_quotient = (double)num1 / num2;

        /* Modulus (%) gives the remainder after integer division */
        int remainder = num1 % num2;

        printf("Integer Div    (%d / %d) = %d\n", num1, num2, int_quotient);
        printf("Exact Div      (%d / %d) = %.2f\n", num1, num2, exact_quotient);
        printf("Modulus        (%d %% %d) = %d\n", num1, num2, remainder);
    }

    return 0; /* Return 0 to indicate successful execution */
}
