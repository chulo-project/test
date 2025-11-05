/**
 * WAP to calculate the factorial of a number using for loop.
 */

#include <stdio.h>

int main()
{
    int number, factorial = 1, i;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    // for loop runs (iterates) from 2 to number
    for (i = 2; i <= number; i++)
    {
        factorial *= i;   
    }

    printf("\nFactorial: %d\n", factorial);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
