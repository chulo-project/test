/**
 * WAP to convert length from mm to km, m, cm and
 * mm.
 */

#include <stdio.h>

int main()
{
    int millimeters, kilometers, meters, centimeters, temp_millimeters;

    printf("Enter length in millimeters (mm): ");
    scanf("%d", &millimeters);
    while (getchar() != '\n');

    temp_millimeters = millimeters;
    kilometers = millimeters / 1000000;
    meters = (millimeters % 1000000) / 1000;
    centimeters = ((millimeters % 1000000) % 1000) / 10;
    millimeters %= 10;

    printf("\n%d mm => ", temp_millimeters);
    printf("%d km, %d m, %d cm, %d mm\n", kilometers, meters, centimeters, millimeters);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
