/** 
 * WAP to compute 1² + 2² + 3² + ..... + n² using for loop.
 * Take n from user.
 */

/*
 * Direct formula:
 * sum = (number * (number + 1) * (2 * number + 1)) / 6
 */

#include <stdio.h>

int main()
{
    int number, sum_of_squares = 0, i;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    for (i = 1; i <= number; i++)
    {
        sum_of_squares += i * i;
    }

    printf("\nSum of squares of first %d natural numbers: %d\n", number, sum_of_squares);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
