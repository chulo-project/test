/**
 * WAP to display the following data using structure:
 * Name, Total Marks, Grade.
 */

#include <stdio.h>

struct Student
{
    char name[20];
    int marks;
    char grade;
};

int main()
{
    struct Student S1 = {"Ram", 100, 'C'};
    struct Student S2 = {"Sita", 120, 'B'};
    struct Student S3 = {"Gita", 130, 'B'};
    struct Student S4 = {"Gopal", 150, 'A'};

    printf("Name\tTotal Marks\tGrade\n");
    printf("%s\t%d\t\t%c\n", S1.name, S1.marks, S1.grade);
    printf("%s\t%d\t\t%c\n", S2.name, S2.marks, S2.grade);
    printf("%s\t%d\t\t%c\n", S3.name, S3.marks, S3.grade);
    printf("%s\t%d\t\t%c\n", S4.name, S4.marks, S4.grade);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
