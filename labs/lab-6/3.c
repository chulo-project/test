/**
 * WAP to read marks obtained by n students and
 * display the top five marks.
 */

#include <stdio.h>

int main()
{
    int totalStudents;
    printf("Enter numbers of record to be entered: ");
    scanf("%d", &totalStudents);

    // Variable Length Array
    int marks[totalStudents], i, j;

    for (i = 0; i < totalStudents; i++)
    {
        printf("Enter the marks of student %d: ", i + 1);
        scanf("%d", marks+i);
    }
    while (getchar() != '\n');

    int *ptr = marks;

    for (i = 0; i < 5 && i < totalStudents; i++)
    {
        for (j = i + 1; j < totalStudents; j++)
        {
            if (*(ptr + i) < *(ptr + j))
            {
                int temp = *(ptr + i);
                *(ptr + i) = *(ptr + j);
                *(ptr + j) = temp;
            }
        }
    }

    printf("\nTop five marks:");
    for (i = 0; i < 5 && i < totalStudents; i++)
    {
        printf(" %d", *(ptr + i));
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
