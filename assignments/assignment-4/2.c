/** 
 * WAP to read salary of n employees.
 * Then count the number of employees
 * whose salary is in between 10000 and 15000.
 */

#include <stdio.h>

int main()
{
    int count = 0, n, i;
    printf("Enter the number of employees: ");
    scanf("%d", &n);
    while (getchar() != '\n');

    // array to store the salaries
    int salary[n];
    printf("Enter the salary of %d employees: ", n);

    // loop to input the salaries and calculate the count
    for (i = 0; i < n; i++)
    {
        scanf("%d", &salary[i]);

        if (salary[i] < 15000 && salary[i] > 10000)
        {
            count++;
        }
    }
    while (getchar() != '\n');

    printf("\n%d employee/s have salary in-between Rs. 10k and Rs. 15k.\n", count);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
