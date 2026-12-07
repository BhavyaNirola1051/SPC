/*
 * Experiment 7
 * Question: Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
 */

#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d\n%d - %d = %d\n%d * %d = %d\n%d / %d = %d\n%d %% %d = %d\n",
           a,b,a+b, a,b,a-b, a,b,a*b, a,b,a/b, a,b,a%b);

    printf("\n--- Relational ---\n");
    printf("a == b : %d\na != b : %d\na > b  : %d\na < b  : %d\na >= b : %d\na <= b : %d\n",
           a==b, a!=b, a>b, a<b, a>=b, a<=b);

    printf("\n--- Logical ---\n");
    printf("(a>b && b>0) : %d\n(a<b || b>0) : %d\n!(a>b)       : %d\n",
           (a>b && b>0), (a<b || b>0), !(a>b));

    printf("\n--- Assignment ---\n");
    c = a;   printf("c = a   -> %d\n", c);
    c += b;  printf("c += b  -> %d\n", c);
    c -= b;  printf("c -= b  -> %d\n", c);
    c *= 2;  printf("c *= 2  -> %d\n", c);
    c /= 3;  printf("c /= 3  -> %d\n", c);
    c %= 3;  printf("c %%= 3  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    int x = 10;
    printf("x++ = %d\n", x++);
    printf("++x = %d\n", ++x);
    printf("x-- = %d\n", x--);
    printf("--x = %d\n", --x);

    printf("\n--- Bitwise ---\n");
    printf("a & b  = %d\na | b  = %d\na ^ b  = %d\n~a     = %d\na << 1 = %d\na >> 1 = %d\n",
           a&b, a|b, a^b, ~a, a<<1, a>>1);
    return 0;
}
