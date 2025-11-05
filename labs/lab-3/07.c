/**
 * WAP to read 25 numbers into an array and find out
 * how many of them are positive, negative, even, and
 * odd.
 */

#include <stdio.h>

int main()
{
    int numbers[25];
    int positive_count = 0, negative_count = 0, even_count = 0, odd_count = 0;

    printf("Enter 25 numbers: ");
    for (int i = 0; i < 25; i++)
    {
        scanf("%d", &numbers[i]);

        if (numbers[i] > 0)
        {
            positive_count++;
        }
        else if (numbers[i] < 0)
        {
            negative_count++;
        }
        if (numbers[i] % 2 == 0)
        {
            even_count++;
        }
        else
        {
            odd_count++;
        }
    }
    while (getchar() != '\n');

    printf("\nStatistics:");
    printf("\nNumber of positive numbers: %d", positive_count);
    printf("\nNumber of negative numbers: %d", negative_count);
    printf("\nNumber of even numbers: %d", even_count);
    printf("\nNumber of odd numbers: %d\n", odd_count);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
