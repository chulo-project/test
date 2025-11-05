/**
 * WAP to print the size of pointers holding address
 * of int, float, and char variables.
 */

#include <stdio.h>

int main()
{
    char character = 'a', *cptr = &character;
    int integer = 20, *iptr = &integer;
    float floating = 1.2, *fptr = &floating;

    printf("Size of char pointer is %u.\n", (unsigned int)sizeof(cptr));
    printf("Size of int pointer is %u.\n", (unsigned int)sizeof(iptr));
    printf("Size of float pointer is %u.\n", (unsigned int)sizeof(fptr));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
