/**
 * WAP to accept two numbers and perform addition,
 * subtraction, multiplication, and division between
 * them using user-defined functions.
 */

#include <stdio.h>
#include <stdlib.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

float divide(int a, int b) {
    if (b == 0) {
        printf("\n\nError: Division by zero\n");
        printf("Press Enter to exit...");
        getchar();
        exit(1);
    }

    return (float)a / b;
}

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    while (getchar() != '\n');

    printf("\n%d + %d = %d", a, b, add(a, b));
    printf("\n%d - %d = %d", a, b, subtract(a, b));
    printf("\n%d * %d = %d", a, b, multiply(a, b));
    printf("\n%d / %d = %g\n", a, b, divide(a, b));

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
