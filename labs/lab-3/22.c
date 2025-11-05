/**
 * WAP to input a string and count the number of
 * vowels present in the string.
 */

#include <stdio.h>

int main()
{
    int i, n = 0;
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);
    while (getchar() != '\n');

    for (i = 0; str[i] != '\0'; i++)
    {
        if (
            str[i] == 'a' ||
            str[i] == 'e' ||
            str[i] == 'i' ||
            str[i] == 'o' ||
            str[i] == 'u' ||
            str[i] == 'A' ||
            str[i] == 'E' ||
            str[i] == 'I' ||
            str[i] == 'O' ||
            str[i] == 'U'
            )
        {
            n++;
        }
    }

    printf("\nTotal number of vowels: %d\n", n);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
