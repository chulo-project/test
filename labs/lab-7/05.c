/**
 * WAP to create a file "student.txt" and write
 * student data (name, roll, address, marks).
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    FILE *fptr;
    char name[20], address[20];
    int roll, marks;
    
    // Create directory if it doesn't exist
    #ifdef _WIN32
    system("mkdir files 2> nul");
    #else
    system("mkdir -p files");
    #endif

    fptr = fopen("./files/student.txt", "w");
    if (fptr == NULL)
    {
        printf("Error while opening file for writing!\n");
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Student data:\n");
    
    printf("Enter name: ");
    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        printf("Error reading input!\n");
        fclose(fptr);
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
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    // Remove trailing newline
    address[strcspn(address, "\n")] = 0;
    
    printf("Enter roll number: ");
    if (scanf("%d", &roll) != 1)
    {
        printf("Error reading roll number!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Enter marks: ");
    if (scanf("%d", &marks) != 1)
    {
        printf("Error reading marks!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    while (getchar() != '\n');

    if (fprintf(fptr, "%s, %s, %d, %d\n", name, address, roll, marks) == EOF)
    {
        printf("Error while writing to file!\n");
        fclose(fptr);
        printf("\nPress Enter to exit...");
        getchar();
        exit(1);
    }
    
    printf("Data written successfully!\n");
    fclose(fptr);
    
    // Wait for user to press Enter
    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
