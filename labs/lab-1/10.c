/**
 * If the marks obtained by a student in five
 * different subjects are input through the keyboard,
 * find out the aggregate marks and percentage marks
 * obtained by the student. Assume that the maximum
 * marks obtained by a student in each subject are
 * 100.
 */

#include <stdio.h>

int main()
{
    float marks1, marks2, marks3, marks4, marks5;
    float aggregate, percentage;

    printf("Enter the marks in 5 subjects: ");
    scanf("%f", &marks1);
    scanf("%f", &marks2);
    scanf("%f", &marks3);
    scanf("%f", &marks4);
    scanf("%f", &marks5);
    while (getchar() != '\n');

    aggregate = marks1 + marks2 + marks3 + marks4 + marks5;
    percentage = (aggregate / 500) * 100;

    printf("\nAggregate marks: %g\n", aggregate);
    printf("Percentage: %g%%\n", percentage);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
