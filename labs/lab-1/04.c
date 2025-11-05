/**
 * WAP to input breadth and length of a rectangle.
 * Then, print it's area and perimeter.
 */

#include <stdio.h>

int main()
{
    float length, breadth, area, perimeter;

    printf("Enter length of the rectangle: ");
    scanf("%f", &length);

    printf("Enter breadth of the rectangle: ");
    scanf("%f", &breadth);
    while (getchar() != '\n');

    area = length * breadth;
    perimeter = 2 * (length + breadth);

    printf("\nPerimeter : %g units\n", perimeter);
    printf("Area : %g square units\n", area);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
