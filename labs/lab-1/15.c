/**
 * If a five-digit number is entered through the
 * keyboard, write a program to calculate the sum of
 * its digits.
 */

#include <stdio.h>

int main()
{
    int num;

    printf("Enter any five digit number: ");
    scanf("%d", &num);
    while (getchar() != '\n');

    if (num < 10000 || num > 99999)
    {
        printf("\nInvalid input. Please enter a 5-digit number.\n");
        printf("\nPress Enter to exit...");
        getchar();
        return 1;
    }

    int digit1 = num / 10000;
    int digit2 = (num / 1000) % 10;
    int digit3 = (num / 100) % 10;
    int digit4 = (num / 10) % 10;
    int digit5 = num % 10;
    int sum = digit1 + digit2 + digit3 + digit4 + digit5;

    printf("\nSum of each digits: %d\n", sum);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
