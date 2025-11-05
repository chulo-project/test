/**
 * Two numbers are input through the keyboard. WAP to
 * interchange the contents.
 */

#include <stdio.h>

int main()
{
    int num1, num2, temp;

    printf("Enter any two numbers: ");
    scanf("%d %d", &num1, &num2);
    while (getchar() != '\n');

    printf("\nBefore swapping:\n");
    printf("First number: %d\n", num1);
    printf("Second number: %d\n", num2);

    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("\nAfter swapping:\n");
    printf("First number: %d\n", num1);
    printf("Second number: %d\n", num2);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
