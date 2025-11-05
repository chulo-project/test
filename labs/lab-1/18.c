/**
 * Enter a number in decimal and print it in octal
 * and hexadecimal.
 */

/**
 * Note: The question may have expected use of
 * loops but have not been taught loops yet.
 */

#include <stdio.h>

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);
    while (getchar() != '\n');

    printf("\nDecimal: %d\n", number);
    printf("Octal: %o\n", number);
    printf("Hexadecimal: %x\n", number);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
