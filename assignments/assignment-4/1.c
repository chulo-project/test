/**
 * WAP to input n numbers and find the greatest number.
 */

#include <stdio.h>

int main()
{
    int numCount, i, largest;

    printf("Enter the number of numbers: ");
    scanf("%d", &numCount);
    while (getchar() != '\n');

    // variable-length array
    // array to store the numbers
    int num[numCount];
    printf("Enter any %d numbers: ", numCount);

    // loop to input the numbers
    for (i = 0; i < numCount; i++)
    {
        scanf("%d", &num[i]);
    }
    while (getchar() != '\n');

    // loop to find the largest number
    for (i = 1, largest = num[0]; i < numCount; i++)
    {
        if (largest < num[i])
        {
            largest = num[i];
        }
    }

    printf("\nThe largest number is %d.\n", largest);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
