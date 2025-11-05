/**
 * WAP to define a union named student with roll and
 * marks as members and display the results one at a
 * time after assigning values.
 */

#include <stdio.h>

union Student
{
    int roll;
    int marks;
};

int main()
{
    union Student student;

    student.roll = 2;
    printf("Roll number: %d\n", student.roll);

    student.marks = 90;
    printf("Marks obtained: %d\n", student.marks);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
