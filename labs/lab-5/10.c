/**
 * WAP to define a structure called date with day,
 * month, and year and enter and print the date.
 */

#include <stdio.h>
#include <stdlib.h>

struct Date
{
    int day;
    int month;
    int year;
};

int main()
{
    struct Date date;

    printf("Date format: dd/mm/yyyy\n");

    printf("\nEnter day (1-31): ");
    scanf("%d", &date.day);

    if (date.day < 1 || date.day > 31)
    {
        printf("\nError: Invalid day\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    printf("Enter month (1-12): ");
    scanf("%d", &date.month);

    if (date.month < 1 || date.month > 12)
    {
        printf("\nError: Invalid month\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    printf("Enter year (yyyy): ");
    scanf("%d", &date.year);
    while (getchar() != '\n');

    if (date.year < 1)
    {
        printf("\nError: Invalid year\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    printf("\nDate: ");
    printf("%02d/", date.day);
    printf("%02d/", date.month);
    printf("%d\n", date.year);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
