/**
 * Define a structure named employee having
 * data members name, address, age, and salary.
 * Take the data for n employees in an array
 * and find the average salary.
 */

#include <stdio.h>

// structure definition
struct Employee
{
    char name[20];
    char address[40];
    int age;
    float salary;
};

int main()
{
    int i, n;
    float sum_salary = 0, avg_salary;

    printf("How many employees are there?\n > ");
    scanf("%d", &n);
    while (getchar() != '\n');

    // variable-length array of structures
    struct Employee employee[n];

    // loop to input the data into the array of structures
    for (i = 0; i < n; i++)
    {
        printf("\nEnter information about employee %d:\n", i + 1);
        printf("Name:\t\t");
        scanf("%s", employee[i].name);
        while (getchar() != '\n');

        printf("Address:\t");
        scanf("%s", employee[i].address);

        printf("Age:\t\t");
        scanf("%d", &employee[i].age);

        printf("Salary:\t\t");
        scanf("%f", &employee[i].salary);
        while (getchar() != '\n');
    }

    // loop to calculate the sum of salaries
    for (int i = 0; i < n; i++)
    {
        sum_salary += employee[i].salary;
    }

    // calculate the average salary
    avg_salary = sum_salary / n;

    printf("\nAverage salary of employees: %g\n", avg_salary);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
