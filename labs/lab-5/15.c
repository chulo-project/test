/**
 * WAP to define a structure Employee with name,
 * salary, and hire date, and display the information.
 */

#include <stdio.h>

struct DoH
{
    char month[20];
    int day;
    int year;
};

struct Employee
{
    char name[20];
    int salary;
    struct DoH doh;
};


int main()
{
    struct Employee employee = {"Asmin", 50000, {"January", 01, 2020}};

    printf("Employee details:\n");
    printf("Name: %s\n", employee.name);
    printf("Salary: Rs. %d\n", employee.salary);
    printf("Date of hire: %s %d, %d\n", employee.doh.month, employee.doh.day, employee.doh.year);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
