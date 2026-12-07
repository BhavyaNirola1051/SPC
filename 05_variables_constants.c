/*
 * Experiment 5
 * Question: Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
 */

#include <stdio.h>
#define MAX 100              // constant using #define

int global_var = 10;         // global scope

int main()
{
    int age = 19;
    float cgpa = 8.75;
    char grade = 'A';
    const double PI = 3.14159265;   // constant using const

    {
        int local_var = 50;          // block (local) scope
        printf("Local variable  : %d\n", local_var);
    }
    printf("Integer         : %d\n", age);
    printf("Float           : %.2f\n", cgpa);
    printf("Character       : %c\n", grade);
    printf("Const PI        : %.8lf\n", PI);
    printf("Macro MAX       : %d\n", MAX);
    printf("Global variable : %d\n", global_var);
    return 0;
}
