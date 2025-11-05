/** WAP to input the three sides of the triangle.
 * Calculate the area of the triangle if the sides
 * are valid. To check the validity the rule is that
 * the sum of any two sides must be greater than the
 * third side.
 * [Hint: Area = sqrt(s*(s-a)(s-b)(s-c))]
 */

#include <stdio.h>
// Include the math library
// For sqrt, etc
#include <math.h>

int main()
{
    float a, b, c, s, area;
    int valid;

    printf("Enter three sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);
    while (getchar() != '\n');

    // Check if the sides are valid
    // valid stores 1 if the sides are valid, 0 otherwise
    valid = ((a+b) > c) && ((b+c) > a) && ((c+a) > b);

    if (valid) // if valid is 1 (true)
    {
        s = (a + b + c) / 2;
        area = sqrt(s * (s-a) * (s-b) * (s-c));
        printf("\nArea of triangle: %g square units\n", area);
        printf("\nPress Enter to exit...");
        getchar();
        return 0;
    }

    printf("\nTriangle with such sides is not possible.\n");
    printf("\nPress Enter to exit...");
    getchar();
    return 1;
}
