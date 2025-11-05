/**
 * WAP to accept a string and display it in reverse
 * order using and without using the strrev()
 * function.
 */

#include <stdio.h>

int main()
{
    int i, n = 0;
    char str[100], rev[100];

    printf("Enter a string: ");
    scanf("%s", str);
    while (getchar() != '\n');

    for (i = 0; str[i] != '\0'; i++)
    {
        n++;
    }

    for (i = 0; i < n; i++)
    {
        rev[i] = str[n - 1 - i];
    }

    rev[n] = '\0';

    printf("\nReversed: %s\n", rev);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
