/**
 * WAP that takes one dimensional array of n numbers
 * and sorts the elements in ascendinG order. Use
 * dynamic memory allocation to store age of employees
 * using malloc() function. Read age of n employees
 * and count the number of employees of age above 80
 * years.
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, *ptr, i, count = 0;
    printf("Enter the number of employees: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));
    if (ptr == NULL)
    {
        printf("\nMemory allocation unsuccessful!\n");
        exit(0);
    }

    printf("Enter the age of employees: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);

        if (ptr[i] > 80)
        {
            count++;
        }
    }
    while (getchar() != '\n');

    printf("\nNumber of employees above age 80: %d\n", count);

    free(ptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
