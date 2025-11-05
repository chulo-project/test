/**
 * WAP to display the memory address of char, float,
 * and int variables.
 */

#include <stdio.h>

int main()
{
    char character = 'a';
    int integer = 20;
    float floating = 1.2;

    printf("Address reserved by char is %p.\n", &character);
    printf("Address reserved by int is %p.\n", &integer);
    printf("Address reserved by float is %p.\n", &floating);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
