/**
 * WAP to display factorial of a given number using
 * a recursive function.
 */

#include <stdio.h>

long int factorial(int number, long int fact)
{
    if (number == 0)
    {
        return fact;
    }

    return factorial(number - 1, fact * number);
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    if (number < 0)
    {
        printf("\nFactorial of negative number is not defined.\n");
    }
    else
    {
        printf("\nFactorial: %ld\n", factorial(number, 1));
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
