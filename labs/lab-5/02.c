/**
 * WAP to read and display student information using
 * a structure with name, roll, marks, and remarks.
 */

#include <stdio.h>

struct Student
{
    char name[20];
    int roll;
    int marks;
    char remarks[20];
};

int main()
{
    struct Student student;

    printf("Enter name of student: ");
    scanf("%s", student.name);
    while (getchar() != '\n');

    printf("Enter roll number: ");
    scanf("%d", &student.roll);

    printf("Enter marks obtained: ");
    scanf("%d", &student.marks);
    while (getchar() != '\n');

    printf("Enter remarks: ");
    scanf("%s", student.remarks);
    while (getchar() != '\n');

    printf("\nStudent details:\n");
    printf("Name: %s\n", student.name);
    printf("Roll number: %d\n", student.roll);

    printf("Marks obtained: %d\n", student.marks);
    printf("Remarks: %s\n", student.remarks);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
