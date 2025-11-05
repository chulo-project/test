/**
 * WAP to create a file "test.txt" and write some text
 * "Welcome to my college" to the file.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    char string[100] = "Welcome to my college\n";
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    fptr = fopen("./files/test.txt", "w");

    if (fptr == NULL)
    {
        printf("Error while opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    if (fprintf(fptr, "%s", string) == EOF)
    {
        printf("Error while writing to file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("File write complete!\n");
    fclose(fptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
