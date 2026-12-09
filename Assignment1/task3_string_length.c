/*
 * Course:      EEC 2202 / EEE 2202 - Structured Programming
 * Assignment:  Assignment 1 - Introduction, Variables, Data Types & Operators
 * Task 3:      String Length
 * Student:     Dennis Nyahanga (ENE212-0219/2025)
 *
 * Objective:
 *   Practice working with C strings (null-terminated character arrays),
 *   scanf(), printf(), and string manipulation using <string.h>.
 *
 * Compile locally (do not commit the compiled executable to GitHub):
 *   gcc task3_string_length.c -o task3_string_length
 */

#include <stdio.h>  /* Provides printf() and scanf() */
#include <string.h> /* Provides strlen() to measure string length */

int main(void) {
    /*
     * In C, a string is stored as an array of characters terminated by '\0'.
     * A size of 100 holds up to 99 visible characters plus the '\0' terminator.
     */
    char user_text[100];

    printf("=== Task 3: String Length ===\n");
    printf("Enter a string (e.g., your name): ");

    /*
     * Format specifier breakdown:
     *   ' '     - skips any leading whitespace/newline characters.
     *   '99'    - width limit preventing buffer overflow on a 100-byte array.
     *   '[^\n]' - scanset that reads all characters until Enter ('\n'),
     *             allowing spaces in full names unlike plain %s.
     */
    if (scanf(" %99[^\n]", user_text) != 1) {
        printf("Error: No string was entered.\n");
        return 1;
    }

    /*
     * strlen() counts characters from index 0 up to (but excluding) '\0'.
     * Casting size_t to unsigned long with %lu ensures portable printing
     * across both Windows (MinGW/MSVC) and Linux/macOS C compilers.
     */
    size_t length = strlen(user_text);

    printf("\n--- Result ---\n");
    printf("You entered : %s\n", user_text);
    printf("String length: %lu characters\n", (unsigned long)length);

    return 0;
}
