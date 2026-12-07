/*
 * Experiment 21
 * Question: Experiment with auto, static, register, and extern variables.
 */

#include <stdio.h>

int g = 100;                 // global variable (extern by default)

void counter()
{
    auto int a = 0;          // re-initialised on every call
    static int s = 0;        // initialised only once, value retained
    a++; s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main()
{
    extern int g;            // declaration of the global variable
    register int r = 5;      // hint to store in CPU register

    printf("extern g   = %d\n", g);
    printf("register r = %d\n\n", r);

    for (int i = 0; i < 3; i++)
        counter();
    return 0;
}
