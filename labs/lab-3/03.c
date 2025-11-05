// WAP to find minimum and maximum of 10 numbers

#include <stdio.h>

int main()
{
    int num[10];
    printf("Enter 10 numbers: ");

    for (int i = 0; i < 10; i++)
        scanf("%d", &num[i]);
    while (getchar() != '\n');

    int min = num[0], max = num[0];

    for (int i = 0; i < 10; i++)
    {
        max = max < num[i] ? num[i] : max;
        min = min > num[i] ? num[i] : min;
    }

    printf("\nMaximum of all numbers: %d", max);
    printf("\nMinimum of all numbers: %d\n", min);

    printf("\nPress Enter to exit...");
    getchar();
    
    return 0;
}
