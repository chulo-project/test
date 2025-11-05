/** WAP to find addition, subtraction, multiplication,
 * and division of two numbers entered by the user.
 */

#include <stdio.h>

int main()
{
    float num1, num2;

    printf("Enter the first number: ");
    scanf("%f", &num1);

    printf("Enter the second number: ");
    scanf("%f", &num2);
    while (getchar() != '\n');

    printf("\nSum : %g\n", num1 + num2);
    printf("Difference : %g\n", num1 - num2);
    printf("Product : %g\n", num1 * num2);
    if (num2 == 0)
    {
        printf("Quotient : undefined\n");
    }
    else
    {
        printf("Quotient : %g\n", num1 / num2);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
