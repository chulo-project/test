/**
 * WAP to define a structure Date and find the
 * difference between two dates.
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
    struct Date date1, date2;

    printf("Enter date format: dd/mm/yyyy\n");

    printf("\nFirst Date");
    printf("\nEnter day: ");
    scanf("%d", &date1.day);
    printf("Enter month: ");
    scanf("%d", &date1.month);
    printf("Enter year: ");
    scanf("%d", &date1.year);

    if (date1.day < 1 || date1.day > 31 ||
        date1.month < 1 || date1.month > 12 ||
        date1.year < 1)
    {
        printf("\nError: Invalid date\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    printf("\nSecond Date");
    printf("\nEnter day: ");
    scanf("%d", &date2.day);
    printf("Enter month: ");
    scanf("%d", &date2.month);
    printf("Enter year: ");
    scanf("%d", &date2.year);
    while (getchar() != '\n');

    if (date2.day < 1 || date2.day > 31 ||
        date2.month < 1 || date2.month > 12 ||
        date2.year < 1)
    {
        printf("\nError: Invalid date\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    int d, m, y;

    if (date1.day == date2.day)
    {
        d = 0;
    }
    else if (date1.day > date2.day)
    {
        d = date1.day - date2.day;
    }
    else
    {
        d = date2.day - date1.day;
    }

    if (date1.month == date2.month)
    {
        m = 0;
    }
    else if (date1.month > date2.month)
    {
        m = date1.month - date2.month;
    }
    else
    {
        m = date2.month - date1.month;
    }

    if (date1.year == date2.year)
    {
        y = 0;
    }
    else if (date1.year > date2.year)
    {
        y = date1.year - date2.year;
    }
    else
    {
        y = date2.year - date1.year;
    }

    printf("\nDifference: %d years, %d months, %d days\n", y, m, d);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
