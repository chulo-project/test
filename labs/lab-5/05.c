/**
 * WAP to read names and addresses into the computer
 * and sort the names in alphabetical order using
 * structure.
 */

#include <stdio.h>
#include <string.h>

struct Diary
{
    char name[20];
    char address[20];
};

int main()
{
    int n;
    printf("Enter the number of names: ");
    scanf("%d", &n);

    struct Diary diary[n];

    for (int i = 0; i < n; i++)
    {
        printf("\nEnter name: ");
        scanf("%s", diary[i].name);
        while (getchar() != '\n');

        printf("Enter address: ");
        scanf("%s", diary[i].address);
        while (getchar() != '\n');
    }

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (strcmp(diary[j].name, diary[j + 1].name) > 0)
            {
                char temp[20];
                strcpy(temp, diary[j].name);
                strcpy(diary[j].name, diary[j + 1].name);
                strcpy(diary[j + 1].name, temp);

                strcpy(temp, diary[j].address);
                strcpy(diary[j].address, diary[j + 1].address);
                strcpy(diary[j + 1].address, temp);
            }
        }
    }

    printf("\nSorted List:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%s, %s\n", diary[i].name, diary[i].address);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
