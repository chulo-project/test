/**
 * WAP to read the name, roll no, and mark of 5
 * students using an array of structure and display
 * the students whose marks are greater than 50.
 */

#include <stdio.h>

struct Student
{
    char name[20];
    int roll;
    int marks;
};

int main()
{
    struct Student students[5];
    int i, j;

    for (i = 0; i < 5; i++)
    {
        printf("Enter name: ");
        scanf("%s", students[i].name);
        while (getchar() != '\n');

        printf("Enter roll number: ");
        scanf("%d", &students[i].roll);

        printf("Enter marks obtained: ");
        scanf("%d", &students[i].marks);
        while (getchar() != '\n');

        printf("\n");
    }

    printf("Students whose marks are greater than 50:\n");
    printf("Name, Marks, Roll number\n");
    for (j = 0; j < 5; j++)
    {
        if (students[j].marks > 50)
        {
            printf("%s, ", students[j].name);
            printf("%d, ", students[j].marks);
            printf("%d\n", students[j].roll);
        }
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
