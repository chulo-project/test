/**
 *  WAP to find the product of digits of any number.
 */

#include <stdio.h>

int main()
{
    int num, product = 1;

    printf("Enter a number: ");
    scanf("%d", &num);
    while (getchar() != '\n');

    while (num > 0)
    {
        product *= num % 10;
        num /= 10;
    }

    printf("\nProduct of digits: %d\n", product);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
