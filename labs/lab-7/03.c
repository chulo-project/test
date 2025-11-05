/**
 * WAP to write and read strings using character I/O.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    char string[100];
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    fptr = fopen("./files/strings.txt", "w");

    if (fptr == NULL)
    {
        printf("Error while opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Enter string: ");
    // Using fgets to handle spaces in the input
    if (fgets(string, sizeof(string), stdin) == NULL)
    {
        printf("Error reading input!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    // Remove trailing newline if present
    size_t len = strlen(string);
    if (len > 0 && string[len-1] == '\n') {
        string[len-1] = '\0';
    }
    
    if (fputs(string, fptr) == EOF)
    {
        printf("Error while writing to file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Write complete!\n");
    fclose(fptr);

    fptr = fopen("./files/strings.txt", "r");
    if (fptr == NULL)
    {
        printf("Error while opening file for reading!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    // Clear the string buffer before reading
    memset(string, 0, sizeof(string));
    
    printf("\nString/s in file: ");
    if (fgets(string, sizeof(string), fptr) == NULL)
    {
        printf("Error while reading from file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("%s\n", string);
    fclose(fptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
