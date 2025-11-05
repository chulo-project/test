/**
 * WAP to print all the numbers from 10 to 1
 * and find their sum using a while loop.
 */

#include <stdio.h>

int main()
{
    int i = 10;
    int sum = 0;

    printf("Numbers from 10 to 1:");

    while (i >= 1)
    {
        printf(" %d", i);
        sum += i;
        i--;
    }

    printf("\nSum of numbers from 10 to 1: %d\n", sum);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}