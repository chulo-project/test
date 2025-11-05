/**
 * WAP to reverse a number using while loop.
 */

#include <stdio.h>

int main()
{
    int number, remainder;

    printf("Enter a number: ");
    scanf("%d", &number);

    // clear the input buffer
    // loop until a newline character is encountered
    // so characters are "consumed"
    while (getchar() != '\n');

    if (number < 0) number = -number;

    printf("\nReverse: ");

    // while runs (iterates) until number is greater than 0
    while (number > 0)
    {
        remainder = number % 10;
        printf("%d", remainder);
        // remove the last digit each iteration
        // this prevents the loop from running indefinitely
        number /= 10;
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
