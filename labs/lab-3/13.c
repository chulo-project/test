/**
 * WAP to copy the contents of one array into another
 * in reverse order.
 */

#include <stdio.h>

int main() {
    int i, n = 0;
    char str[100], rev[100];

    printf("Enter string: ");
    scanf("%s", str);
    while (getchar() != '\n');

    for (i = 0; str[i] != '\0'; i++) {
        n++;
    }

    for (i = 0; i < n; i++) {
        rev[i] = str[n - 1 - i];
    }

    rev[n] = '\0';

    printf("\nReversed string: %s\n", rev);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
