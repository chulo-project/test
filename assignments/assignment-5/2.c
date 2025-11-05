/**
 * WAP to find the factorial of any numbers (using function).
 */

#include <stdio.h>

// function prototype/declaration
int fac(int);

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    if (number < 0)
    {
        printf("\nFactorial of negative number is not defined.\n");
    }
    else
    {
        // function call with argument
        printf("\nFactorial: %d\n", fac(number));
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}

// function definition
int fac(int number)
{
    if (number == 0 || number == 1)
    {
        return 1;
    }
    else
    {
        return number * fac(number - 1);
    }
}
