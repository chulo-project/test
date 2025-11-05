/**
 * WAP to generate numbers from 1 to 10
 * using the while statement.
 */

#include <stdio.h>

int main()
{
    int i = 1;

    printf("Numbers from 1 to 10:");

    while (i <= 10)
    {
        printf(" %d", i);
        i++;
    }

    printf("\n\nPress Enter to exit...");
    getchar();
    
    return 0;
}
