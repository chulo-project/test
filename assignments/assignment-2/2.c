/**
 * WAP to determine whether the given number is even or odd.
 */

#include <stdio.h>

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    printf("\nThe given number is ");

    // Check if the number is even
    // if number is even, number % 2 will be 0
    // 0 == 0 gives true (1)
    if (number % 2 == 0)
    {
        printf("even.");
    }
    // when if is false, else is executed
    else
    {
        printf("odd.");
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
