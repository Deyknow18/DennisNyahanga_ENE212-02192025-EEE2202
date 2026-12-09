/*
 * Course:      EEC 2202 / EEE 2202 - Structured Programming
 * Assignment:  Assignment 1 - Introduction, Variables, Data Types & Operators
 * Task 2:      Calculate the Surface Area of a Sphere
 * Student:     Dennis Nyahanga (ENE212-0219/2025)
 *
 * Objective:
 *   Practice using floating-point variables, constants, arithmetic operators,
 *   and mathematical formulas in C.
 *
 * Formula:
 *   Surface Area = 4 * pi * r^2
 *
 * Compile locally (do not commit the compiled executable to GitHub):
 *   gcc task2_sphere_surface_area.c -o task2_sphere_surface_area
 */

#include <stdio.h> /* Provides printf() and scanf() */

int main(void) {
    /*
     * Define pi as a read-only constant ('const double') for high precision.
     * Defining PI directly avoids platform-specific math library flags (-lm).
     */
    const double PI = 3.141592653589793;

    double radius = 0.0;
    double surface_area = 0.0;

    printf("=== Task 2: Surface Area of a Sphere ===\n");
    printf("Enter the radius of the sphere: ");

    /*
     * Use %lf in scanf() because 'radius' is a double.
     * Check that scanf() successfully parsed 1 floating-point number.
     */
    if (scanf("%lf", &radius) != 1) {
        printf("Error: Invalid input. Please enter a numeric radius.\n");
        return 1;
    }

    /* A physical sphere cannot have a negative radius */
    if (radius < 0.0) {
        printf("Error: Radius cannot be negative.\n");
        return 1;
    }

    /* Compute 4 * pi * r^2 using arithmetic multiplication */
    surface_area = 4.0 * PI * radius * radius;

    /* Display both the entered radius and computed area formatted to 2 decimal places */
    printf("\n--- Result ---\n");
    printf("Radius       = %.2f\n", radius);
    printf("Surface Area = %.2f square units\n", surface_area);

    return 0;
}
