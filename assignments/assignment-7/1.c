/**
 * Define a structure of employee having data members
 * name, address, age, and salary. Take data for n
 * employee in an array dynamically and find the
 * average salary.
 */

/*
 * Dynamic memory allocation over VLAs (variable-length arrays):
 * - VLAs use stack and may lead to stack overflow
 * - Dynamic memory allocation uses heap and is more flexible
 */

#include <stdio.h>
#include <stdlib.h>

// structure definition
struct Employee
{
    char name[50];
    char address[50];
    int age;
    float salary;
};

int main()
{
    struct Employee *ptr;
    int n, i;
    float sum_salary = 0;

    printf("Enter number of employees:\t");
    scanf("%d", &n);
    while (getchar() != '\n');

    // dynamically allocate memory for the employees
    // better than VLAs (variable-length arrays)
    ptr = (struct Employee *)malloc(n * sizeof(struct Employee));

    for (i = 0; i < n; i++)
    {
        printf("\nEnter employee's name:\t\t");
        scanf("%s", ptr[i].name);
        while (getchar() != '\n');

        printf("Enter employee's address:\t");
        scanf("%s", ptr[i].address);

        printf("Enter employee's age:\t\t");
        scanf("%d", &ptr[i].age);

        printf("Enter employee's salary:\t");
        scanf("%f", &ptr[i].salary);
        while (getchar() != '\n');

        sum_salary += ptr[i].salary;
    }

    printf("\nAverage salary: %g\n", sum_salary / n);

    // free the dynamically allocated memory
    free(ptr);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
