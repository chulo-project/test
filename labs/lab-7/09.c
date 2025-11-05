/**
 * WAP to create a data file and write natural numbers
 * 1 to 20 and read and display their doubled values.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    int i, display;
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    fptr = fopen("./files/double.txt", "w");
    if (fptr == NULL)
    {
        printf("Error while opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Writing natural numbers from 1 to 20 to file...\n");

    for (i = 1; i <= 20; i++)
    {
        if (fprintf(fptr, "%d ", i) == EOF)
        {
            printf("Error while writing to file!\n");
            fclose(fptr);
            printf("\nPress Enter to exit...");
            getchar();
            exit(1);
        }
    }

    printf("Data written successfully!\n");
    fclose(fptr);

    fptr = fopen("./files/double.txt", "r");
    if (fptr == NULL)
    {
        printf("Error while opening file for reading!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("\nReading data from file...\n");
    printf("Doubled values: ");
    while (fscanf(fptr, "%d", &display) == 1)
    {
        printf("%d ", 2 * display);
    }
    
    if (ferror(fptr))
    {
        printf("Error while reading from file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    fclose(fptr);

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
