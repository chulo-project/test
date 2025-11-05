/**
 * WAP to find the largest among three numbers using a
 * user-defined function.
 */

#include <stdio.h>

int find_largest(int a, int b, int c)
{
    if (a >= b && a >= c)
    {
        return a;
    }
    else if (b >= a && b >= c)
    {
        return b;
    }
    else
    {
        return c;
    }
}

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    while (getchar() != '\n');

    int largest = find_largest(a, b, c);
    printf("\n%d is the largest number.\n", largest);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
