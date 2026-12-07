/*
 * Experiment 20
 * Question: Write user-defined functions for (a) calculating factorial, (b) checking prime number, and (c) swapping two numbers.
 */

#include <stdio.h>

long long factorial(int n)
{
    long long f = 1;
    for (int i = 2; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n)
{
    if (n < 2) return 0;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int t = *a; *a = *b; *b = t;
}

int main()
{
    int n, x, y;

    printf("Enter a number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %lld\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &n);
    printf("%d is %s\n", n, isPrime(n) ? "Prime" : "Not Prime");

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);
    return 0;
}
