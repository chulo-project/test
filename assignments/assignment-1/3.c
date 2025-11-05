/**
 * WAP to calculate and print simple interest.
 * Formula: SI = (P * R * T) / 100
 */

/**
 * Note: %f is used to print float values. But,
 * it also prints trailing zeros. To avoid this,
 * we can use %.2f to print 2 decimal places. Or,
 * we can use %g which is smartly formatted.
 */

#include <stdio.h>

int main()
{
    // Declare variables
    int time;
    float principal, rate, simpleInterest;

    // Assign values
    principal = 52.55;
    rate = 7.5;
    time = 3;

    // Calculate simple interest
    simpleInterest = principal * time * rate / 100;

    // Print the calculated simple interest
    // Use %g to avoid trailing zeros and auto-format the float output
    printf("Simple interest on %g for %d years at %g%% is %g.\n",
           principal, time, rate, simpleInterest);

    // Wait for user to press Enter
    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
