/**
 * WAP to convert seconds the entered number of
 * seconds into hours, minutes and seconds.
 */

#include <stdio.h>

int main()
{
    int seconds, hours, minutes, temp_seconds;

    printf("Enter time in seconds: ");
    scanf("%d", &seconds);
    while (getchar() != '\n');

    temp_seconds = seconds;
    hours = seconds / 3600;
    minutes = (seconds % 3600) / 60;
    seconds %= 60;

    printf("\n%d seconds => ", temp_seconds);
    printf(" %d hours, %d minutes, %d seconds\n", hours, minutes, seconds);

    printf("\nPress Enter to exit..."); 
    getchar();

    return 0;
}
