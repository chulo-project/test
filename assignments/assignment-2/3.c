/**
 * WAP to take three sides of the triangle.
 * Then determine whether the given triangle is isosceles or not.
 */

#include <stdio.h>

int main()
{
    float a, b, c;

    printf("Enter three sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);
    while (getchar() != '\n');

    printf("\nThe triangle is ");

    // If any two sides are equal, the triangle is isosceles
    if (a == b || b == c || c == a)
    {
        printf("isosceles.");
    }
    else
    {
        printf("not isosceles.");
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
