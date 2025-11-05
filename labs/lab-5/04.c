/**
 * WAP to read the name, address, and salary of 5
 * employees using an array of structure and display
 * the information in ascending order of their names.
 */

#include <stdio.h>
#include <string.h>

struct Employee {
    char name[20];
    char address[20];
    float salary;
};

int main() {
    struct Employee employees[5];
    int i, j;
    char temp[20];

    for (i = 0; i < 5; i++) {
        printf("Enter name: ");
        scanf("%s", employees[i].name);
        while (getchar() != '\n');

        printf("Enter address: ");
        scanf("%s", employees[i].address);
        while (getchar() != '\n');

        printf("Enter salary: ");
        scanf("%f", &employees[i].salary);
        while (getchar() != '\n');

        printf("\n");
    }

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4 - i; j++) {
            if (strcmp(employees[j].name, employees[j + 1].name) > 0) {
                strcpy(temp, employees[j].name);
                strcpy(employees[j].name, employees[j + 1].name);
                strcpy(employees[j + 1].name, temp);

                strcpy(temp, employees[j].address);
                strcpy(employees[j].address, employees[j + 1].address);
                strcpy(employees[j + 1].address, temp);

                float temp_salary = employees[j].salary;
                employees[j].salary = employees[j + 1].salary;
                employees[j + 1].salary = temp_salary;
            }
        }
    }

    printf("Employee Information [Name, Address, Salary] (Sorted by Name):\n");
    for (i = 0; i < 5; i++) {
        printf("%s, ", employees[i].name);
        printf("%s, ", employees[i].address);
        printf("%g\n", employees[i].salary);
    }

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
