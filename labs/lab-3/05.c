/**
 * WAP to read 10 numbers and reorder them in
 * ascending order using a function.
 */

#include <stdio.h>

void sort_ascending(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void print_array(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    int num[10];

    printf("Enter 10 numbers: ");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &num[i]);
    }
    while (getchar() != '\n');

    sort_ascending(num, 10);

    printf("\nAscending Order: ");
    print_array(num, 10);

    printf("\n\nPress Enter to exit...");
    getchar();
    
    return 0;
}
