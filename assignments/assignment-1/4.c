/**
 * WAP to input floats and perform different operations.
 */

/**
 * Note: fflush(stdin) is unsafe:
 * 1. It is only defined for output streams.
 * 2. Not all compilers support it.
 * Safe alternative: while (getchar() != '\n');
 * while is used for looping; taught in later chapters.
 * Used due to getchar() always using the input buffer
 * and not waiting for the user to press Enter.
 */

#include <stdio.h>

int main()
{
    // Declare variables
    float a, b;

    // Prompt user to enter the first float number
    printf("Enter the first number: ");
    scanf("%f", &a); // Read the first float number

    // Prompt user to enter the second float number
    printf("Enter the second number: ");
    scanf("%f", &b); // Read the second float number
    while (getchar() != '\n'); // Clear the input buffer (safe)
    // fflush(stdin); // Clear the input buffer (unsafe)

    // Perform different operations
    printf("\n%g + %g = %g\n", a, b, a + b); // Calculate and print sum
    printf("%g - %g = %g\n", a, b, a - b); // Calculate and print difference
    printf("%g * %g = %g\n", a, b, a * b); // Calculate and print product
    printf("%g / %g = %g\n", a, b, a / b); // Calculate and print quotient

    // Wait for user to press Enter
    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
