/**
 * WAP to enter the numbers until the user wants
 * and at the end it should display the count of
 * positive, negative and zeros entered.
 */

#include <stdio.h>

int main()
{
    int num, pos = 0, neg = 0, zero = 0, continue_flag = 1;

    while (continue_flag)
    {
        printf("Enter a number: ");
        scanf("%d", &num);
        while (getchar() != '\n');

        if (num == 0)
        {
            zero++;
        }
        else if (num > 0)
        {
            pos++;
        }
        else if (num < 0)
        {
            neg++;
        }
        
        char choice;
        printf("Do you want to continue? (y/N): ");
        choice = getchar();
        printf("\n");

        if (choice != 'y' && choice != 'Y')
        {
            continue_flag = 0;
        }
    }

    printf("Positive numbers: %d\n", pos);
    printf("Negative numbers: %d\n", neg);
    printf("Zeros: %d\n", zero);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
