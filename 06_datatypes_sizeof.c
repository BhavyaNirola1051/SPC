/*
 * Experiment 6
 * Question: Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
 */

#include <stdio.h>

int main()
{
    printf("char                : %zu bytes\n", sizeof(char));
    printf("short int           : %zu bytes\n", sizeof(short int));
    printf("int                 : %zu bytes\n", sizeof(int));
    printf("unsigned int        : %zu bytes\n", sizeof(unsigned int));
    printf("long int            : %zu bytes\n", sizeof(long int));
    printf("long long int       : %zu bytes\n", sizeof(long long int));
    printf("float               : %zu bytes\n", sizeof(float));
    printf("double              : %zu bytes\n", sizeof(double));
    printf("long double         : %zu bytes\n", sizeof(long double));

    int a = 17, b = 5;
    printf("\nSample arithmetic with a=%d, b=%d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    return 0;
}
