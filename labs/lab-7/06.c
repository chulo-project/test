/**
 * WAP to read name, address, and telephone, save
 * them in a file, and display the content.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    char name[20], address[20], string[100];
    long int number;
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    printf("Enter name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        printf("Error reading input!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    // Remove trailing newline
    name[strcspn(name, "\n")] = 0;

    printf("Enter address: ");
    if (fgets(address, sizeof(address), stdin) == NULL)
    {
        printf("Error reading input!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    // Remove trailing newline
    address[strcspn(address, "\n")] = 0;

    printf("Enter telephone number: ");
    if (scanf("%ld", &number) != 1)
    {
        printf("Error reading telephone number!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    while (getchar() != '\n');

    fptr = fopen("./files/telephone.txt", "w");
    if (fptr == NULL)
    {
        printf("Error while opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    if (fprintf(fptr, "%s, %s, %ld\n", name, address, number) == EOF)
    {
        printf("Error while writing to file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Data written successfully!\n");
    fclose(fptr);

    printf("\nData in file [name, address, telephone number]:\n");
    fptr = fopen("./files/telephone.txt", "r");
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
    
    printf("%s", string);
    fclose(fptr);
    
    // Wait for user to press Enter
    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
