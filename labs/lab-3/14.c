/**
 * WAP to find the length of a string input by the
 * user
 * a) using the library function strlen().
 * b) without using the library function strlen().
 */

#include <stdio.h>
#include <string.h>

int main()
{
	// Prompt user for input
	char str[100];
	printf("Enter a string: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = 0;
	printf("\nLength of string\n");

	// Using strlen()
	printf("Using strlen(): %u\n", (unsigned int)strlen(str));

	// Without using strlen()
	int i, n = 0;
	for (i = 0; str[i] != '\0'; i++) {
        n++;
    }
    printf("Without using strlen(): %d\n", n);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
