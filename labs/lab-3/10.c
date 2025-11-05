/**
 * WAP to read two rows * columns matrices and display their
 * sum, difference, and product.
 */

#include <stdio.h>

int main()
{
    int rows, cols, i, j, k, sum_of_products;
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);
    while (getchar() != '\n');

    int mat1[rows][cols], mat2[rows][cols];

    printf("\nMatrix A ~ Enter %dx%d matrix:\n", rows, cols);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }
    while (getchar() != '\n');
    
    printf("\nMatrix B ~ Enter %dx%d matrix:\n", rows, cols);
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }
    while (getchar() != '\n');

    printf("\nSum of Matrix A & B:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
            printf("%d\t", mat1[i][j] + mat2[i][j]);

        printf("\n");
    }

    printf("\nDifference of Matrix A & B:\n");
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
            printf("%d\t", mat1[i][j] - mat2[i][j]);

        printf("\n");
    }

    if (rows != cols)
    {
        printf("\nDue to dimensional error, multiplication not possible!\n");
        printf("\nPress Enter to exit...");
        getchar();
        return 0;
    }

    printf("\nProduct of Matrix A & B:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            sum_of_products = 0;

            for (k = 0; k < cols; k++)
                sum_of_products += (mat1[i][k] * mat2[k][j]);
            printf("%d\t", sum_of_products);
        }
        printf("\n");
    }

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
