/** WAP to input the three sides of the triangle.
 * Calculate the area of the triangle if the sides
 * are valid. To check the validity the rule is that
 * the sum of any two sides must be greater than the
 * third side.
 * [Hint: Area = sqrt(s*(s-a)(s-b)(s-c))]
 */

#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, s, area;
    int valid;

    printf("Enter three sides of the triangle: ");
    scanf("%f %f %f", &a, &b, &c);

    valid = ((a+b) > c) && ((b+c) > a) && ((c+a) > b);

    if (valid)
    {
        s = (a + b + c) / 2;
        area = sqrt(s * (s-a) * (s-b) * (s-c));
        printf("\nArea of triangle: %g square units\n", area);
    }
    else
    {
        printf("\nTriangle with such sides is not possible.\n");
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
