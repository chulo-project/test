/**
 * WAP to read and display the transpose of a matrix
 * using dynamic memory allocation.
 */

#include <stdio.h>

int main()
{
    int rows, columns, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &columns);

    int matrix[rows][columns], matrixTrans[columns][rows];

    printf("Enter %d elements of matrix: ", rows * columns);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            scanf("%d", (*(matrix+i)+j));
        }
    }
    while (getchar() != '\n');

    printf("\nMatrix:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            printf("%d\t", *(*(matrix + i) + j));
        }

        printf("\n");
    }

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            *(*(matrixTrans + j) + i) = *(*(matrix + i) + j);
        }
    }

    printf("\nTranspose of the matrix:\n");
    for (i = 0; i < columns; i++)
    {
        for (j = 0; j < rows; j++)
        {
            printf("%d\t", *(*(matrixTrans + i) + j));
        }

        printf("\n");
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
