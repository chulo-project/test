/**
 * WAP to input three digit numbers and reverse the 
 * number.
 */

#include <stdio.h>

int main()
{
    int number;

    printf("Enter any three digit number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    if (number < 100 || number > 999)
    {
        printf("\nInvalid input. Number must be a three-digit number.\n");
        printf("\nPress Enter to exit...");
        getchar();
        return 1;
    }

    int reversed = 0;
    reversed += (number % 10) * 100;
    reversed += ((number % 100) / 10) * 10;
    reversed += number / 100;

    printf("\nReverse: %d\n", reversed);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
