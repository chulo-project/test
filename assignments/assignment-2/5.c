/**
 * WAP to find out whether the given number is positive or not.
 */

#include <stdio.h>

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    printf("\nThe number is ");

    if (number >= 0)
    {
        printf("positive.");
    }
    else
    {
        printf("negative.");
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
