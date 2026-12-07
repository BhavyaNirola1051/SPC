/*
 * Experiment 23
 * Question: Practice while an array of integers is given, find all duplicates in the array.
 */

#include <stdio.h>

int main()
{
    int n, i, j, found = 0, arr[50], printed[50] = {0};

    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        if (printed[i]) continue;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                if (!printed[i]) { printf("%d ", arr[i]); found = 1; }
                printed[i] = printed[j] = 1;
            }
        }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
