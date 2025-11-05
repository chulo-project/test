/** Two numbers are entered through the keyboard and
 * if the first number is greater than the second
 * number then print the sum of numbers otherwise
 * print the difference of number (use ternary
 * operator).
 */

#include <stdio.h>

int main()
{
    int num1, num2;

    printf("Enter any two numbers: ");
    scanf("%d %d", &num1, &num2);
    while (getchar() != '\n');

    num1 > num2 ?
        printf("\nSum: %d\n", num1 + num2) :
        printf("\nDifference: %d\n", num1 - num2);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
