/**
 * WAP that asks the user to enter 10 numbers, read
 * them into an array, and finds the sum, product,
 * average, and maximum of all numbers.
 */

#include <stdio.h>

int main()
{
    float num[10], product = 1, sum = 0;
    printf("Enter 10 numbers: ");

    for (int i = 0; i < 10; i++)
        scanf("%f", &num[i]);
    while (getchar() != '\n');

    float max = num[0];

    for (int i = 0; i < 10; i++)
    {
        product *= num[i];
        sum += num[i];
        max = max < num[i] ? num[i] : max;
    }

    printf("\nSum of all numbers: %g", sum);
    printf("\nProduct of all numbers: %g", product);
    printf("\nAverage of all numbers: %g", sum / 10);
    printf("\nMaximum of all numbers: %g\n", max);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
