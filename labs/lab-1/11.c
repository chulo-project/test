/**
 * WAP that will convert temperature in Centigrade
 * into Fahrenheit.
 * [Hint: C = 5 / 9 (F - 32) and F = 9 / 5 * C + 32]
 */

#include <stdio.h>

int main()
{
    float celsius, fahrenheit;

    printf("Enter temperature in celsius: ");
    scanf("%f", &celsius);
    while (getchar() != '\n');

    fahrenheit = 9 * celsius / 5 + 32;

    printf("\nTemperature in fahrenheit: %g degrees\n", fahrenheit);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
