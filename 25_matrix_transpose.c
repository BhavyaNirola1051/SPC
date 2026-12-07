/*
 * Experiment 25
 * Question: Use array concept to find transpose of a Matrix.
 */

#include <stdio.h>

int main()
{
    int r, c, i, j, A[10][10], T[10][10];

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter matrix elements:\n");
    for (i = 0; i < r; i++) for (j = 0; j < c; j++) scanf("%d", &A[i][j]);

    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            T[j][i] = A[i][j];

    printf("\nOriginal matrix:\n");
    for (i = 0; i < r; i++) { for (j = 0; j < c; j++) printf("%d\t", A[i][j]); printf("\n"); }
    printf("\nTranspose:\n");
    for (i = 0; i < c; i++) { for (j = 0; j < r; j++) printf("%d\t", T[i][j]); printf("\n"); }
    return 0;
}
