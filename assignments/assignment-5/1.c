/**
 * WAP to find the area of circle (using function).
 */

#include <stdio.h>

// define a constant
#define PI 3.1415f

// function prototype/declaration
// return type, function name and parameter type are required
// radius can be replaced with any other name or avoided
float area(float radius);

int main()
{
    float radius;

    printf("Enter radius of the circle: ");
    scanf("%f", &radius);
    while (getchar() != '\n');

    // function call with argument
    // value of radius is passed to the function
    printf("\nArea of circle: %g square units\n", area(radius));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}

// function definition
// parameter name need not be same as in function signature
// parameter name can also be different from the function call
// only value of radius is passed to the function
float area(float radius)
{
    // return statement
    return PI * radius * radius;
}
