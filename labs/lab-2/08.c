/**
 * WAP to  generate the following output.
   *****
   ****
   ***
   **
   *
 */

#include <stdio.h>

int main()
{
    int i, j;

    printf("Required output generated using nested loop:\n");
    for (i = 5; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
