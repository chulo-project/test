/**
 * Two numbers are entered through the keyboard.
 * WAP to find the value of one number raised to
 * the power of another.
 */

/*
 * Direct method:
 * Use pow() function from math.h library
 * to calculate the power of a number.
 */

#include <stdio.h>

int main()
{
    int base, power;
    float result = 1.0f;

    printf("Enter the base number: ");
    scanf("%d", &base);

    printf("Enter the power number: ");
    scanf("%d", &power);
    while (getchar() != '\n');

    int temp = power;

    while (temp != 0)
    {
        result *= base;
        if (temp > 0)
            temp--;
        else
            temp++;
    }

    if (power < 0)
        result = 1 / result;

    printf("\n%d ^ %d = %g\n", base, power, result);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
