/**
 * WAP to find the sum of the first twenty natural
 * numbers using a function.
 */

#include <stdio.h>

int summation(int number)
{
    if (number == 1)
    {
        return 1;
    }

    return number + summation(number - 1);
}

int main()
{
    int number = 20;
    printf("Sum of first %d natural numbers: %d\n", number, summation(number));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
