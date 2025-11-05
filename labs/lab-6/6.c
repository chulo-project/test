/**
 * WAP to add two matrices using pointers
 * (rows x columns matrices).
 */
#include <stdio.h>

int main()
{
    int rows, columns, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &columns);

    int matrix1[rows][columns], matrix2[rows][columns];

    printf("\nEnter %d elements of matrix A: ", rows * columns);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            scanf("%d", (*(matrix1+i)+j));
        }
    }

    printf("Enter %d elements of matrix B: ", rows * columns);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            scanf("%d", (*(matrix2+i)+j));
        }
    }

    printf("\nSum of matrx A and matrix B:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < columns; j++)
        {
            printf("%d    ", (*(*(matrix1+i)+j) + *(*(matrix2+i)+j)));
        }

        printf("\n");
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
