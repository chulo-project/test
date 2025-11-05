/**
 * WAP to read an integer number n from the keyboard.
 * Then display the message "Get Well Soon" n times.
 */

#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter number of times to repeat: ");
    scanf("%d", &n);
    while (getchar() != '\n');

    // i is initialized to 0 (i = 0)
    // i is incremented by 1 each iteration (i++)
    // i is compared with n (i < n)
    // if i is less than n, the loop continues
    for (i = 0; i < n; i++)
    {
        printf("\nGet Well Soon!");
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
