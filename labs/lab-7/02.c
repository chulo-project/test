/**
 * WAP to open file "test.txt", read its content, and
 * display it on the screen.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    char string[100];

    fptr = fopen("./files/test.txt", "r");

    if (fptr == NULL)
    {
        printf("Error while opening file for reading!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    // Clear the string buffer before reading
    memset(string, 0, sizeof(string));
    
    if (fgets(string, sizeof(string), fptr) == NULL)
    {
        printf("Error while reading from file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Data in file:\n%s\n", string);
    fclose(fptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
