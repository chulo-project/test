/**
 * WAP that asks three coefficients of a quadratic
 * equation and calculate its root.
 */

#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, root1, root2, discriminant;

    printf("For equation ax^2 + bx + c = 0:\n");
    printf("Enter coefficients a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    while (getchar() != '\n');

    discriminant = b * b - 4 * a * c;

    if (discriminant < 0)
    {
        printf("\nRoots are imaginary.\n");
    }
    else
    {
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("\nRoots: %g and %g\n", root1, root2);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
