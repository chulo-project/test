/**
 * WAP to print any number in reverse order (using function).
 */

#include <stdio.h>

// function prototype/declaration
// empty return type is allowed
void print_reverse(int);

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    // function call with argument but no return value
    print_reverse(number);

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}

// function definition
// no return type is allowed for void
void print_reverse(int number)
{
    int remainder;

    if (number < 0) number = -number;

    printf("\nReverse: ");

    // first run always executes
    do
    {
        remainder = number % 10;
        printf("%d", remainder);
        number = number / 10;
    } while (number > 0);
}
