/*
 * Experiment 10
 * Question: Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.
 */

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks!\n");
        return 0;
    }
    else if (marks >= 90) grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 40) grade = 'D';
    else                  grade = 'F';

    printf("Grade  : %c\n", grade);
    switch (grade) {
        case 'A': printf("Remarks: Outstanding\n"); break;
        case 'B': printf("Remarks: Very Good\n");   break;
        case 'C': printf("Remarks: Good\n");        break;
        case 'D': printf("Remarks: Satisfactory\n");break;
        default : printf("Remarks: Fail - Work harder\n");
    }
    return 0;
}
