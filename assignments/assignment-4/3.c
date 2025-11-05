/** 
 * WAP to read marks obtained by n students in a subject.
 * Then count the number of students whose mark is in between 60 and 80.
 */

#include <stdio.h>

int main()
{
    int count = 0, n, i;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    while (getchar() != '\n');

    // array to store the marks
    int marks[n];
    printf("Enter the marks of %d students: ", n);

    // loop to input the marks and calculate the count
    for (i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);

        if (marks[i] < 80 && marks[i] > 60)
        {
            count++;
        }
    }
    while (getchar() != '\n');

    printf("\n%d student/s have marks in-between 60 and 80.\n", count);

    printf("\nPress Enter to exit...");
    getchar();

    return 0;
}
