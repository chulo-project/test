/**
 * Create a structure named student that has name, roll,
 * marks, and remarks as members. Assume appropriate types
 * and size of member. WAP using structure to read and
 * display the data entered by the user.
 */

#include <stdio.h>

// structure definition
struct Student
{
    char name[20];
    int roll;
    float marks;
    char remarks[20];
};

int main()
{
    // structure variable declaration
    struct Student student;

    // input to structure members
    printf("Enter the student's name: ");
    scanf("%s", student.name);

    printf("Enter the student's roll number: ");
    scanf("%d", &student.roll);

    printf("Enter the student's marks: ");
    scanf("%f", &student.marks);
    while (getchar() != '\n');

    printf("Enter the student's remarks: ");
    scanf("%s", student.remarks);
    while (getchar() != '\n');

    // output from structure members
    printf("\nStudent Details:\n");
    printf("Name:\t\t%s\n", student.name);
    printf("Roll Number:\t%d\n", student.roll);
    printf("Marks:\t\t%g\n", student.marks);
    printf("Remarks:\t%s\n", student.remarks);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
