/**
 * WAP to compare two strings and display the larger
 * one.
 */

#include <stdio.h>

int main()
{
    int i;
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);
    while (getchar() != '\n');

    printf("Enter second string: ");
    scanf("%s", str2);
    while (getchar() != '\n');

    int sum1 = 0, sum2 = 0;

    for (i = 0; str1[i] != '\0'; i++)
    {
        sum1 = sum1 + (int)str1[i];
    }

    for (i = 0; str2[i] != '\0'; i++)
    {
        sum2 = sum2 + (int)str2[i];
    }

    printf("\nLarger string: ");

    if (sum1 > sum2)
    {
        printf("%s", str1);
    }
    else
    {
        printf("%s", str2);
    }

    printf("\n\nPress Enter to exit...");
    getchar();
    
    return 0;
}
