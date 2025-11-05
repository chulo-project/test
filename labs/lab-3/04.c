/**
 * WAP to sort 10 numbers in ascending order and display 
 * the sorted numbers.
 */

#include <stdio.h>

int main()
{
    int i, j, num[10];

    printf("Enter 10 numbers: ");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &num[i]);
    }
    while (getchar() != '\n');

    for (i = 0; i < 10; i++)
    {
        for (j = i + 1; j < 10; j++)
        {
            if (num[i] > num[j])
            {
                int temp = num[i];
                num[i] = num[j];
                num[j] = temp;
            }
        }
    }

    printf("\nAscending Order: ");

    for (i = 0; i < 10; i++)
    {
        printf(" %d", num[i]);
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
