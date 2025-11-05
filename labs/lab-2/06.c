/**
 * WAP to calculate the factorial of a given number.
 */

#include <stdio.h>

int main()
{
    int number, i;
    int factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    for (i = 1; i <= number; i++)
    {
        factorial *= i;
    }

    printf("\nFactorial of %d: %d\n", number, factorial);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
