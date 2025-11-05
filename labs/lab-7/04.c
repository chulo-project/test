/**
 * WAP to append text to a file, take file name from
 * the user.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    char string[100], name[100];
    char fname[200] = "./files/";
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    printf("Enter file name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        printf("Error reading input!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    // Remove trailing newline if present
    size_t len = strlen(name);
    if (len > 0 && name[len-1] == '\n') {
        name[len-1] = '\0';
    }
    
    strcat(fname, name);

    fptr = fopen(fname, "a");
    if (fptr == NULL)
    {
        printf("Error while opening file for appending!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Enter data to append: ");
    if (fgets(string, sizeof(string), stdin) == NULL)
    {
        printf("Error reading input!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    // Remove trailing newline if present
    len = strlen(string);
    if (len > 0 && string[len-1] == '\n') {
        string[len-1] = '\0';
    }
    
    if (fprintf(fptr, "%s\n", string) == EOF)
    {
        printf("Error while writing to file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Data appended successfully!\n");
    fclose(fptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
