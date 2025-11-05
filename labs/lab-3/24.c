/**
 * WAP to concatenate two strings without using the
 * string handling built-in function.
 */

#include <stdio.h>

int main()
{
    char str1[100], str2[100], str[100];

    printf("Enter first string: ");
    scanf("%s", str1);
    while (getchar() != '\n');

    printf("Enter second string: ");
    scanf("%s", str2);
    while (getchar() != '\n');

    int m = 0, n = 0;

    for (int i = 0; str1[i] != '\0'; i++)
    {
        m++;
    }

    for (int i = 0; str2[i] != '\0'; i++)
    {
        n++;
    }

    int j = 0;
    for (int i = 0; i < m + n; i++)
    {
        if (i < m)
        {
            str[i] = str1[i];
        }
        else
        {
            str[i] = str2[j];
            j++;
        }
    }

    str[m + n] = '\0';

    printf("\nAfter concatenation: %s\n", str);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}