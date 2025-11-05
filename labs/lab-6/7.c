/**
 * WAP to sort an array using dynamic memory
 * allocation and malloc() function.
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, *ptr, i, j;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));
    if (ptr == NULL)
    {
        printf("\nMemory allocation unsuccessful!\n");
        exit(0);
    }

    printf("Enter the elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &ptr[i]);
    }
    while (getchar() != '\n');

    printf("\nArray in ascending order: ");
    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
            if (ptr[i] > ptr[j])
            {
                int temp = ptr[i];
                ptr[i] = ptr[j];
                ptr[j] = temp;
            }
            
        printf(" %d", ptr[i]);
    }

    free(ptr);

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
