/**
 * WAP to find the factorial of a given number using a
 * user-defined function named long int
 * factorial(int,int).
 */

#include <stdio.h>

long int factorial(int number)
{
    long int fact = 1;

    while (number > 0)
    {
        fact = fact * number--;
    }

    return fact;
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
        printf("\nFactorial: %ld\n", factorial(number));
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
