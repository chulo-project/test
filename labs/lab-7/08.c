/**
 * WAP to write and read even numbers between 10 and
 * 50 to a file.
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    int i, display;
    int count = 0;
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    // Open the file for writing
    fptr = fopen("./files/even_number.txt", "w");
    if (fptr == NULL)
    {
        printf("Error while opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Writing even numbers to file...\n");
    
    // Write all even numbers between 10 and 50 to the file
    for (i = 10; i <= 50; i += 2)  // Incrementing by 2 to get only even numbers
    {
        if (fprintf(fptr, "%d\n", i) < 0)  // Write each number on a new line
        {
            printf("Error while writing to file!\n");
            fclose(fptr);
            printf("\nPress Enter to exit...");
            getchar();
            exit(1);
        }
        count++;
    }
    
    printf("%d even numbers written successfully!\n", count);
    fclose(fptr);  // Close file after writing all numbers

    // Open the file for reading
    fptr = fopen("./files/even_number.txt", "r");
    if (fptr == NULL)
    {
        printf("Error while opening file for reading!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("\nNumbers read from file: ");
    count = 0;
    
    // Read and display numbers from the file
    while (fscanf(fptr, "%d", &display) == 1)
    {
        printf("%d ", display);
        count++;
    }
    
    if (ferror(fptr))
    {
        printf("\nError while reading from file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("\nTotal %d numbers read from file.\n", count);
    fclose(fptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
