/**
 * WAP to find the product of a float and an int from
 * main() and return the product to be printed in
 * main().
 */

#include <stdio.h>

float product(float a, int b)
{
    return a * b;
}

int main()
{
    float a;
    int b;

    printf("Enter a floating point number: ");
    scanf("%f", &a);

    printf("Enter an integer: ");
    scanf("%d", &b);
    while (getchar() != '\n');

    printf("\n%g * %d = %g\n", a, b, product(a, b));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
