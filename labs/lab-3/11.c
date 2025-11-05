/**
 * WAP to display prime numbers between 1 and 100.
 */

#include <stdio.h>

int is_prime(int n)
{
    if (n <= 1)
    {
        return 0;
    }
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    printf("Prime numbers between 1 and 100:");
    for (int i = 2; i <= 100; i++)
    {
        if (is_prime(i))
        {
            printf(" %d", i);
        }
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
