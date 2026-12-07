/*
 * Experiment 8
 * Question: Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
 */

#include <stdio.h>

int main()
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    // Type casting
    int i = 7, j = 2;
    float f = 3.75;
    char ch = 'A';

    printf("\nWithout cast  : %d / %d = %d\n", i, j, i / j);
    printf("With cast     : (float)%d / %d = %.2f\n", i, j, (float)i / j);
    printf("float -> int  : (int)%.2f = %d\n", f, (int)f);
    printf("char -> int   : (int)'%c' = %d\n", ch, (int)ch);
    printf("int -> char   : (char)%d = '%c'\n", 98, (char)98);
    return 0;
}
