/**
 * WAP that finds whether the given number is prime or not
 * using for loop.
 */

#include <stdio.h>

int main()
{
    int number, i;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    // loop checks if the number is divisible by any
    // number from 2 to number - 1 (prime number property)
    for (i = 2; i < number; i++)
    {
        // if the number is divisible by any number from 2 to number - 1,
        // it is not a prime number
        if (number % i == 0)
        {
            printf("\n%d is not a prime number.\n", number);
            break;
        }
    }
    
    // if loop completes without breaking, the number is prime
    if (number == i)
    {
        printf("\n%d is a prime number.\n", number);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
