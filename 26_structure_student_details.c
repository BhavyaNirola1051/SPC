/*
 * Experiment 26
 * Question: Implement a structure for student details. Store multiple students in an array and display their information.
 */

#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct Student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Roll no : "); scanf("%d", &s[i].roll);
        printf("Name    : "); scanf("%29s", s[i].name);
        printf("Marks   : "); scanf("%f", &s[i].marks);
    }

    printf("\n%-8s %-15s %s\n", "Roll", "Name", "Marks");
    for (i = 0; i < n; i++)
        printf("%-8d %-15s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
