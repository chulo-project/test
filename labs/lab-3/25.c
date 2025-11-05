/**
 * WAP to read names of 10 students and sort them in
 * alphabetical order.
 */

#include <stdio.h>
#include <string.h>

int main()
{
    int i, j;
    char name[10][100], temp[100];

    printf("Enter name of 10 students:\n");

    for (i = 0; i < 10; i++)
    {
        scanf("%s", name[i]);
    }
    while (getchar() != '\n');

    for (i = 0; i < 10; i++)
    {
        for (j = i + 1; j < 10; j++)
        {
            if (strcmp(name[i], name[j]) > 0)
            {
                strcpy(temp, name[i]);
                strcpy(name[i], name[j]);
                strcpy(name[j], temp);
            }
        }
    }

    printf("\nStudents' names in sorted order:\n");

    for (i = 0; i < 10; i++)
    {
        printf("%s\n", name[i]);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
