/**
 * WAP to display multiplication tables from 1-10
 */

#include <stdio.h>

int main()
{
    int i, j;

    printf("Multiplication tables from 1 to 10:\n\n");
    for (i = 1; i <= 10; i++)
    {
        printf("Multiplication table of %d:\n", i);
        for (j = 1; j <= 10; j++)
        {
            printf("%2d x %2d = %2d\n", i, j, i * j);
        }
        printf("\n");
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
