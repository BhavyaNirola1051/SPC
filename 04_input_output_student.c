/*
 * Experiment 4
 * Question: Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.
 */

#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float m1, m2, m3;

    printf("Enter name: ");
    scanf("%49s", name);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    printf("\n------ Student Details ------\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Marks   : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total   : %.2f\n", m1 + m2 + m3);
    printf("Average : %.2f\n", (m1 + m2 + m3) / 3);
    return 0;
}
