/*
 * Experiment 29
 * Question: Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
 */

#include <stdio.h>

struct Employee {
    int id;
    char name[30];            // array within structure
    float salary[3];          // array within structure (last 3 months)
};

int main()
{
    struct Employee emp[5];   // array of structure
    int i, j;

    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID   : "); scanf("%d", &emp[i].id);
        printf("Name : "); scanf("%29s", emp[i].name);
        printf("Salary of last 3 months: ");
        for (j = 0; j < 3; j++) scanf("%f", &emp[i].salary[j]);
    }

    printf("\n%-5s %-15s %-10s %-10s %-10s\n", "ID", "Name", "Month1", "Month2", "Month3");
    for (i = 0; i < 5; i++) {
        printf("%-5d %-15s", emp[i].id, emp[i].name);
        for (j = 0; j < 3; j++) printf(" %-10.2f", emp[i].salary[j]);
        printf("\n");
    }
    return 0;
}
