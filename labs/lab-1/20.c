/**
 * WAP that asks a number and print the remainder
 * after dividing the number by 5.
 */

#include <stdio.h>

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    printf("\nAfter dividing %d by 5, remainder is %d.\n", number, number % 5);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
