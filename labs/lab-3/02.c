/**
 * WAP to enter 10 different numbers and print them
 * with array variables and their addresses.
 */

#include <stdio.h>

int main()
{
    int num[10];
    printf("Enter 10 numbers: ");

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &num[i]);
    }
    while (getchar() != '\n');

    for (int i = 0; i < 10; i++)
    {
        printf("\nNumber: %d\tAddress: %p", num[i], &num[i]);
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
