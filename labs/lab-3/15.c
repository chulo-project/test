/**
 * WAP to accept a string from the user and display
 * the content in uppercase.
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
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
    }

    printf("\nUppercase string: %s\n", str);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
