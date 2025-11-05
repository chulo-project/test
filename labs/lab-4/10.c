/**
 * WAP to calculate a raised to the power b using
 * recursive function.
 */

#include <stdio.h>

float power(int a, int b)
{
    if (b == 0)
    {
        return 1;
    }
    else if (b > 0)
    {
        return a * power(a, b - 1);
    }
    else
    {
        return 1 / power(a, -b);
    }
}

int main()
{
    int a, b;

    printf("Enter a number: ");
    scanf("%d", &a);

    printf("Enter the power: ");
    scanf("%d", &b);
    while (getchar() != '\n');

    printf("\n%d ^ %d = %g\n", a, b, power(a, b));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
