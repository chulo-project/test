/**
 * WAP to divide one integer by another integer and
 * find the quotient and remainder.
 */

#include <stdio.h>

int main()
{
    int dividend, divisor, quotient, remainder;

    printf("Enter the dividend: ");
    scanf("%d", &dividend);

    printf("Enter the divisor: ");
    scanf("%d", &divisor);
    while (getchar() != '\n');

    if (divisor == 0)
    {
        printf("\nError: Division by zero is not allowed.\n");
        printf("\nPress Enter to exit...");
        getchar();
        return 1;
    }

    quotient = dividend / divisor;
    remainder = dividend % divisor;

    printf("\n%d / %d =>\n", dividend, divisor);
    printf("Quotient: %d\n", quotient);
    printf("Remainder: %d\n", remainder);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
