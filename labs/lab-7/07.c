/**
 * WAP to store strings in "new.dat" and display the
 * content of the file.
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

    // Open file for writing in binary mode
    fptr = fopen("./files/new.dat", "wb");

    if (fptr == NULL)
    {
        printf("Error while opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Enter a string: ");
    // Using fgets to handle spaces in the input
    fgets(string, sizeof(string), stdin);
    
    // Remove trailing newline if present
    size_t len = strlen(string);
    if (len > 0 && string[len-1] == '\n') {
        string[len-1] = '\0';
    }
    
    // Write the string to file
    if (fwrite(string, strlen(string) + 1, 1, fptr) != 1)
    {
        printf("Error while writing to file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    else
    {
        printf("Data written successfully!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
    }

    // Open file for reading in binary mode
    fptr = fopen("./files/new.dat", "rb");

    if (fptr == NULL)
    {
        printf("\nError while opening file for reading!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    // Clear the string buffer before reading
    memset(string, 0, sizeof(string));
    
    printf("\nData in file:\n");
    
    // Read the string from file
    if (fread(string, sizeof(char), sizeof(string) - 1, fptr) > 0)
    {
        printf("%s\n", string);
    }
    else
    {
        printf("Error while reading from file!\n");
    }
    
    fclose(fptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
