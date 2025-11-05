/** Define a structure of student having data members
 * name, address, marks in C language, and marks in
 * Information System. Take data for n students in an
 * array dynamically and find the total marks obtained in
 * C and Information System.
 */

#include <stdio.h>
#include <stdlib.h>

struct Student
{
    char name[50];
    char address[50];
    float marks_in_c;
    float marks_in_IS;
};

int main()
{
    struct Student *ptr;
    int n, i;
    float sum_c_marks = 0, sum_IS_marks = 0;

    printf("Enter number of students:\t");
    scanf("%d", &n);
    while (getchar() != '\n');

    // dynamically allocate memory for the students
    ptr = (struct Student *)malloc(n * sizeof(struct Student));

    for (i = 0; i < n; i++)
    {
        printf("\nEnter student's name:\t\t\t\t");
        scanf("%s", ptr[i].name);
        while (getchar() != '\n');

        printf("Enter student's address:\t\t\t");
        scanf("%s", ptr[i].address);

        printf("Enter student's marks in C:\t\t\t");
        scanf("%f", &ptr[i].marks_in_c);


        printf("Enter student's marks in Information System:\t");
        scanf("%f", &ptr[i].marks_in_IS);
        while (getchar() != '\n');

        sum_c_marks += ptr[i].marks_in_c;
        sum_IS_marks += ptr[i].marks_in_IS;
    }

    printf("\nTotal marks:");
    printf("\nC:\t\t%g", sum_c_marks);
    printf("\nIS:\t\t%g", sum_IS_marks);
    printf("\nTotal:\t\t%g\n", sum_c_marks + sum_IS_marks);

    // free the dynamically allocated memory
    free(ptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
