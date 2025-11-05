/**
 * WAP to read a 2x3 matrix and display it on screen.
 */

#include <stdio.h>

int main()
{
    int i, j, num[2][3];

    printf("Enter 2x3 matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            scanf("%d", &num[i][j]);
        }
    }
    while (getchar() != '\n');

    printf("\n2x3 matrix:\n");

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d ", num[i][j]);
        }
        printf("\n");
    }

    printf("\nPress Enter to exit...");
    getchar();
    
}
