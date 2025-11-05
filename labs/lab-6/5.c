/**
 * WAP to exchange two values using call by address.
 */
#include <stdio.h>

void swap(int *, int *);

int main()
{
    int number1, number2;

    printf("Enter a number: ");
    scanf("%d", &number1);
    printf("Enter another number: ");
    scanf("%d", &number2);
    while (getchar() != '\n');

    printf("\nBefore swapping (address -> value):\n");
    printf("%p -> %d\n", &number1, number1);
    printf("%p -> %d\n", &number2, number2);

    swap(&number1, &number2);

    printf("\nAfter swapping (address -> value):\n");
    printf("%p -> %d\n", &number1, number1);
    printf("%p -> %d\n", &number2, number2);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}

void swap(int *i, int *j)
{
    int temp = *i;
    *i = *j;
    *j = temp;
}
