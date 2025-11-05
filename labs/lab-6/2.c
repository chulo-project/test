/**
 * WAP to find the sum of all elements in an array
 * using pointers.
 */

#include <stdio.h>

int main()
{
    int array[5] = {1, 2, 3, 4, 5}, i, sum = 0, *ptr = array;

    for (i = 0; i < 5; i++)
    {
        sum += *(ptr + i);
    }

    printf("Sum of all elements: %d\n", sum);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
