/**
 * WAP to define a structure Date and initialize it
 * with February 25, 1957 in the correct format.
 */

#include <stdio.h>

struct Date
{
    int year;
    int date;
    char month[20];
};


int main()
{
    struct Date date = {2002, 29, "September"};

    printf("Date: ");
    printf("%s ", date.month);
    printf("%d, ", date.date);
    printf("%d\n", date.year);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
