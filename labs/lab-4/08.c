/**
 * WAP to calculate sum of the series 1+2+3+4+....+n
 * using recursive function.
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
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    printf("\nSum from 1 to %d: %d\n", number, summation(number));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
