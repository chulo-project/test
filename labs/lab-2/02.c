/** Write a program to print out all Armstrong numbers
 * between 1 and 500.
 * [Hint: If the sum of each digit to the power of
 * total digits of the number is equal to the
 * number itself, then the number is called an
 * Armstrong number. For example, 153= (1*1*1) +
 * (5*5*5) + (3*3*3)]
 */

#include <stdio.h>

int main()
{
    int i, original, digit, digits, temp, j, power, sum;

    printf("Armstrong numbers between 1 and 500:");

    for (i = 1; i <= 500; i++)
    {
        original = i;
        temp = i;
        digits = 0;
        sum = 0;

        while (temp > 0)
        {
            digits++;
            temp /= 10;
        }

        temp = original;

        while (temp > 0)
        {
            digit = temp % 10;

            power = 1;
            for (j = 0; j < digits; j++)
            {
                power *= digit;
            }

            sum += power;
            temp /= 10;
        }

        if (sum == original)
        {
            printf(" %d", original);
        }
    }

    printf("\n\nPress Enter to exit...");
    getchar();

    return 0;
}
