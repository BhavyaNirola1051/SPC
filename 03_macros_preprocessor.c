/*
 * Experiment 3
 * Question: Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
 */

#include <stdio.h>
#define PI 3.14159          // symbolic constant
#define SQUARE(x) ((x)*(x)) // macro with argument

int main()
{
    float r = 5;
    // printf("This line is commented and will NOT execute\n");
    printf("Radius = %.1f\n", r);
    printf("Area of circle = %.2f\n", PI * SQUARE(r));
    /* Multi-line comment: everything here is ignored by the compiler */
    return 0;
}
