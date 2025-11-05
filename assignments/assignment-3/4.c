/**
 * WAP that asks an integer number n.
 * Calculate the sum of all natural numbers from 1 to n.
 */

/*
 * Direct formula:
 * sum = (number * (number + 1)) / 2
 */
 
#include <stdio.h>

int main()
{
    int number, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    for (int i = 1; i <= number; i++)
    {
        sum += i;
    }

    printf("\nSum of first %d natural numbers: %d\n", number, sum);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}

