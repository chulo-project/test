/**
 * Write a program to find out the difference
 * between the greatest and smallest number
 * from the given three numbers.
 */

#include <stdio.h>

int main()
{
    int number1, number2, number3, max, min;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &number1, &number2, &number3);
    while (getchar() != '\n');

    if (number1 > number2 && number1 > number3)
    {
        max = number1;
    }
    else if (number2 > number1 && number2 > number3)
    {
        max = number2;
    }
    else
    {
        max = number3;
    }

    if (number1 < number2 && number1 < number3)
    {
        min = number1;
    }
    else if (number2 < number1 && number2 < number3)
    {
        min = number2;
    }
    else
    {
        min = number3;
    }

    printf("\nGreatest number - smallest number = %d\n", max - min);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
