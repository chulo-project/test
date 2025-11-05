/**
 *  WAP to find the sum of digits of any number.
 */

#include <stdio.h>

int main()
{
    int num, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);
    while (getchar() != '\n');

    while (num > 0)
    {
        sum += num % 10;
        num /= 10;
    }

    printf("\nSum of digits: %d\n", sum);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
