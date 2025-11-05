/**
 * WAP to read marks of 10 students and print out the
 * top five marks.
 */

#include <stdio.h>

int main()
{
    int marks[10], i, j;
    printf("Enter marks of 10 students: ");

    for (i = 0; i < 10; i++)
        scanf("%d", &marks[i]);
    while (getchar() != '\n');

    printf("\nTop five marks:");

    for (i = 0; i < 5; i++)
    {
        for (j = (i + 1); j < 10; j++)
            if (marks[i] < marks[j])
            {
                int temp = marks[i];
                marks[i] = marks[j];
                marks[j] = temp;
            }
        printf(" %d", marks[i]);
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
