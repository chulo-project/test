/**
 * WAP to convert the entered number of days into
 * years, months and days. Assume 1 year = 360 days,
 * and 1 month = 30 days.
 */

#include <stdio.h>

int main()
{
    int days, years, months, temp_days;

    printf("Enter number of days: ");
    scanf("%d", &days);
    while (getchar() != '\n');

    temp_days = days;
    years = days / 360;
    months = (days % 360) / 30;
    days %= 30;

    printf("\n%d days => ", temp_days);
    printf("%d years, %d months, %d days\n", years, months, days);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
