/**
 * WAP to calculate Fibonacci series using recursive
 * function.
 */

#include <stdio.h>
#include <stdlib.h>

int fibonacci(int number)
{
    if (number <= 1)
    {
        return number;
    }

    return fibonacci(number - 1) + fibonacci(number - 2);
}

int main()
{
    int number, i;

    printf("Enter the number of terms: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    if (number < 0)
    {
        printf("\nError: Negative number\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    printf("\nFirst %d term/s of Fibonacci series:", number);
    for (i = 0; i < number; i++)
    {
        printf(" %d", fibonacci(i));
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
