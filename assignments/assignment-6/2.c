/**
 * Create a structure named student that has name, roll,
 * marks, and remarks as its members. Assume appropriate
 * types and size of member. Use this structure to read
 * and display records of 10 students.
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
    // array of structures
    struct Student student[10];
    int i;

    // loop to input the data into the array of structures
    for (i = 0; i < 10; i++) {
        printf("Enter the student's name: ");
        scanf("%s", student[i].name);

        printf("Enter the student's roll number: ");
        scanf("%d", &student[i].roll);

        printf("Enter the student's marks: ");
        scanf("%f", &student[i].marks);
        while (getchar() != '\n');

        printf("Enter the student's remarks: ");
        scanf("%s", student[i].remarks);
        while (getchar() != '\n');

        printf("\n");
    }

    // loop to display the data from the array of structures
    printf("Students' Details:\n");
    for (i = 0; i < 10; i++) {
        printf("\nName:\t\t%s\n", student[i].name);
        printf("Roll Number:\t%d\n", student[i].roll);
        printf("Marks:\t\t%g\n", student[i].marks);
        printf("Remarks:\t%s\n", student[i].remarks);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
