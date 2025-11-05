/**
 * WAP to calculate the area and
 * circumference of a circle.
 */

// Define a constant for PI
#define PI 3.1415f

#include <stdio.h>

int main()
{
    float radius, area, circumference;

    printf("Enter radius of the circle: ");
    scanf("%f", &radius);
    while (getchar() != '\n');

    area = PI * radius * radius;
    circumference = 2 * PI * radius;

    printf("\nArea : %g square units\n", area);
    printf("Circumference : %g units\n", circumference);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
