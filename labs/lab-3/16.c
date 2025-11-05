/**
 * WAP to accept a string from the user and display
 * the content in lowercase.
 */

#include <stdio.h>

int main() {
    int i, n = 0;
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);
    while (getchar() != '\n');

    for (i = 0; str[i] != '\0'; i++) {
        n++;
    }

    for (i = 0; i < n; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        }
    }

    printf("\nLowercase string: %s\n", str);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
