/**
 * WAP to calculate a raised to power b using a user
 * defined function.
 */

#include <stdio.h>

float power(int base, int pow)
{
    float j = 1;

    if (pow < 0)
    {
        while (pow < 0)
        {
            j = j * base;
            pow++;
        }

        return 1 / j;
    }

    if (pow == 0)
    {
        return 1.0f;
    }

    while (pow > 0)
    {
        j = base * j;
        pow--;
    }

    return j;
}

int main()
{
    int base, pow;

    printf("Enter a number: ");
    scanf("%d", &base);

    printf("Enter the power: ");
    scanf("%d", &pow);
    while (getchar() != '\n');

    printf("\n%d ^ %d = %g\n", base, pow, power(base, pow));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
