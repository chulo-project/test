/*
* WAP to read marks of B.Sc. CSIT-I semester students
* in C programming and display them in descending
* order. Also, display maximum and minimum marks.
*/
#include <stdio.h>

typedef struct {
    int student_num;
    int marks;
} Student;

void sort_descending(Student students[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (students[i].marks < students[j].marks)
            {
                Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
}

int find_max(Student students[], int size)
{
    int max = students[0].marks;
    for (int i = 1; i < size; i++)
    {
        if (students[i].marks > max)
        {
            max = students[i].marks;
        }
    }
    return max;
}

int find_min(Student students[], int size)
{
    int min = students[0].marks;
    for (int i = 1; i < size; i++)
    {
        if (students[i].marks < min)
        {
            min = students[i].marks;
        }
    }
    return min;
}

int main()
{
    int num_students;
    printf("Enter the number of students: ");
    scanf("%d", &num_students);
    while (getchar() != '\n');

    Student students[num_students];
    
    printf("Enter marks of BscCSIT-I semester students in C programming:\n");
    for (int i = 0; i < num_students; i++)
    {
        students[i].student_num = i + 1;
        printf("Student %d: ", i + 1);
        scanf("%d", &students[i].marks);
        while (getchar() != '\n');
    }
    
    sort_descending(students, num_students);
    
    printf("\nMarks in descending order:\n");
    for (int i = 0; i < num_students; i++)
    {
        printf("Student %d: %d\n", students[i].student_num, students[i].marks);
    }
    
    int max_marks = find_max(students, num_students);
    int min_marks = find_min(students, num_students);
    
    printf("\nMaximum marks: %d\n", max_marks);
    printf("Minimum marks: %d\n", min_marks);
    
    printf("\n\nPress Enter to exit...");
    getchar();
    
    return 0;
}
