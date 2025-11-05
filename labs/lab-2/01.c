/** Write a program to generate the
 * Fibonacci series.
 */

#include <stdio.h>

int main()
{
    int n, i;
    int a = 0, b = 1, c;

    printf("Enter the number of terms: ");
    scanf("%d", &n);
    while (getchar() != '\n');

    printf("\nFibonacci series:");

    for (i = 0; i < n; i++)
    {
        printf(" %d", a);
        c = a + b;
        a = b;
        b = c;
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
