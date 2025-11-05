/**
 * WAP to check whether the given number is prime or
 * not using a user-defined function.
 */

#include <stdio.h>

int check_prime(int number)
{
    int i, j = 0;

    for (i = 2; i < number; i++)
    {
        if (number % i == 0)
        {
            j = 1;
            return 0;
        }
    }

    return 1;
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    if (check_prime(number))
    {
        printf("\n%d is a prime number.\n", number);
    }
    else
    {
        printf("\n%d is not a prime number.\n", number);
    }

    printf("\nPress Enter to exit...");

    return 0;
}
