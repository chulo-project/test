/**
 * WAP to generate numbers from 9 to 0
 * using the while statement.
 */

#include <stdio.h>

int main()
{
    int i = 9;

    printf("Numbers from 9 to 0:");

    while (i >= 0)
    {
        printf(" %d", i);
        i--;
    }

    printf("\n\nPress Enter to exit...");
    getchar();
    
    return 0;
}
