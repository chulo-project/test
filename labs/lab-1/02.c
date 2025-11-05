/**
 * WAP to calculate the surface area of a cube.
 * [Hint: area = 6 * l ^ 2]
 */

#include <stdio.h>

int main()
{
    float length, surface_area;

    printf("Enter length of the cube: ");
    scanf("%f", &length);
    while (getchar() != '\n');

    surface_area = 6 * length * length;

    printf("\nSurface area : %g square units\n", surface_area);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
