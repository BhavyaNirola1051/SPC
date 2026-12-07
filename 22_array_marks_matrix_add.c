/*
 * Experiment 22
 * Question: Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
 */

#include <stdio.h>

int main()
{
    int n, i, j, marks[50], total = 0, max, min;

    printf("Enter number of students: ");
    scanf("%d", &n);
    printf("Enter marks: ");
    for (i = 0; i < n; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < n; i++) {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d\nAverage = %.2f\nHighest = %d\nLowest = %d\n",
           total, (float)total / n, max, min);

    /* 2D array: matrix addition */
    int A[3][3], B[3][3], C[3][3];
    printf("\nEnter elements of 3x3 matrix A:\n");
    for (i = 0; i < 3; i++) for (j = 0; j < 3; j++) scanf("%d", &A[i][j]);
    printf("Enter elements of 3x3 matrix B:\n");
    for (i = 0; i < 3; i++) for (j = 0; j < 3; j++) scanf("%d", &B[i][j]);

    printf("\nA + B =\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
