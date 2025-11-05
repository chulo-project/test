/**
 * WAP to display the square of a given number
 * if it is odd and cube if it is even.
 */

#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);
    while (getchar() != '\n');

    printf("\n");
    if (num % 2 == 0)
    {
        printf("Cube of %d: %d\n", num, num * num * num);
    }
    else
    {
        printf("Square of %d: %d\n", num, num * num);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
