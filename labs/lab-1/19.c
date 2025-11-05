/**
 * WAP that asks the radius of a sphere and print the
 * volume of the sphere.
 */

#define PI 3.1415f

#include <stdio.h>

int main()
{
    float radius, volume;

    printf("Enter radius of the sphere: ");
    scanf("%f", &radius);
    while (getchar() != '\n');

    volume = 4 * PI * radius * radius * radius / 3;

    printf("\nVolume of the sphere: %g cubic units\n", volume);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
