/**
 * WAP to ask the user for 10 numbers, store them in
 * an array, and write this array to a file,
 * displaying the content.
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *ptr;
    int num[10], i, display;
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    // Use platform-independent path
    ptr = fopen("./files/array.txt", "w");

    if (ptr == NULL)
    {
        printf("Error opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    // Input phase - get numbers from user
    printf("Enter 10 numbers:\n");
    for (i = 0; i < 10; i++)
    {
        printf("Number %d: ", i + 1);
        if (scanf("%d", &num[i]) != 1) {
            printf("Invalid input! Please enter integers only.\n");
            // Clear the input buffer
            while (getchar() != '\n');
            i--;  // Retry this index
            continue;
        }
        
        // Write to file
        if (fprintf(ptr, "%d\n", num[i]) < 0) {
            printf("Error writing to file!\n");
            fclose(ptr);
            printf("\nPress Enter to exit...");
            getchar();
            exit(1);
        }
    }
    
    printf("\nAll numbers saved to file successfully!\n");
    fclose(ptr);

    // Reading phase - display file content
    ptr = fopen("./files/array.txt", "r");

    if (ptr == NULL)
    {
        printf("Error opening file for reading!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("\nNumbers read from file: ");
    int count = 0;
    
    while (fscanf(ptr, "%d", &display) == 1)
    {
        printf("%d ", display);
        count++;
    }
    
    if (ferror(ptr)) {
        printf("\nError reading from file!\n");
    } else {
        printf("\nSuccessfully read %d numbers from file.\n", count);
    }
    
    fclose(ptr);

    // Ensure input buffer is clear before waiting
    while (getchar() != '\n');
    
    // Wait for user to press Enter
    printf("\nPress Enter to continue...");
    getchar();

    return 0;
}