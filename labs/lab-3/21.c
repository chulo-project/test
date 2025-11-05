/**
 * WAP to determine how many lowercase, uppercase, and
 * spaces are in a given string.
 */

#include <stdio.h>
#include <string.h>

int main()
{
    int i, lowercase = 0, uppercase = 0, spaces = 0;
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = 0;

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            lowercase++;
        }
        else if (str[i] >= 'A' && str[i] <= 'Z')
        {
            uppercase++;
        }
        else if (str[i] == ' ')
        {
            spaces++;
        }
    }

    printf("\nStatistics:");
    printf("\nLowercase: %d", lowercase); 
    printf("\nUppercase: %d", uppercase);
    printf("\nSpace: %d\n", spaces);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
