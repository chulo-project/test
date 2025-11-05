/**
 * WAP to determine if the string is a palindrome or
 * not.
 */

#include <stdio.h>

int main()
{
    int i, j = 0, n = 0;
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);
    while (getchar() != '\n');

    for (i = 0; str[i] != '\0'; i++)
    {
        n++;
    }

    for (i = 0; i < n / 2; i++)
    {
        if (str[i] != str[n - 1 - i])
        {
            j = 1;
            break;
        }
    }

    if (j == 1)
    {
        printf("\nString is not a palindrome\n");
    }
    else
    {
        printf("\nString is a palindrome\n");
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
