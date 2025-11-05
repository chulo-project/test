/**
 * WAP to accept a string and display its ASCII
 * value.
 */

#include <stdio.h>

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);
    while (getchar() != '\n');

    printf("\nASCII values of characters in the string:");
    for (int i = 0; str[i] != '\0'; i++)
    {
        printf("\n%c = %d", str[i], str[i]);
    }

    printf("\n\nPress Enter to exit...");
    getchar();
    
    return 0;
}
