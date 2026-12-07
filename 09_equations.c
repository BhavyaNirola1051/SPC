/*
 * Experiment 9
 * Question: Write a program to evaluate each of the following equations. (i) V = u + at (ii) S = ut + 1/2at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2)
 */

#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, c, T;
    float p, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("(i)   V = u + at        = %.2f\n", V);
    printf("(ii)  S = ut + 1/2at^2  = %.2f\n", S);

    printf("\nEnter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("\nEnter b, p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.2f\n", H);
    return 0;
}
