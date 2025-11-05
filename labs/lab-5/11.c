/**
 * WAP to define a structure for student registration
 * system with username, ID, and pin and display the
 * information.
 */

#include <stdio.h>

struct Student
{
    char username[20];
    char ID[10];
    int pin;
};

int main()
{
    struct Student student;

    printf("Enter username: ");
    scanf("%s", student.username);
    while (getchar() != '\n');

    printf("Enter ID: ");
    scanf("%s", student.ID);
    while (getchar() != '\n');

    printf("Enter pin number: ");
    scanf("%d", &student.pin);
    while (getchar() != '\n');

    printf("\nStudent details:\n");
    printf("Username: %s\n", student.username);
    printf("Student ID: %s\n", student.ID);
    printf("Student PIN: %d\n", student.pin);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
