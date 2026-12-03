/*
Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.
  */
/* Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure. */

#include <stdio.h>

#define NUM_EMPLOYEES 5
#define NUM_QUARTERS 4
#define NAME_LEN 100

struct Employee {
    int id;
    char name[NAME_LEN];               /* Array within structure (employee name) */
    float quarterlyPay[NUM_QUARTERS];   /* Array within structure (4 quarterly salaries) */
};

int main(void) {
    struct Employee employees[NUM_EMPLOYEES]; /* Array of structures (5 employees) */

    printf("Enter details for %d employees:\n", NUM_EMPLOYEES);

    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        printf("\n--- Employee %d ---\n", i + 1);

        printf("ID: ");
        scanf("%d", &employees[i].id);

        printf("Name: ");
        scanf(" %99[^\n]", employees[i].name);

        for (int q = 0; q < NUM_QUARTERS; q++) {
            printf("Quarter %d salary: ", q + 1);
            scanf("%f", &employees[i].quarterlyPay[q]);
        }
    }

    printf("\n==================== Employee Summary ====================\n");
    for (int i = 0; i < NUM_EMPLOYEES; i++) {
        float annualTotal = 0.0f;

        for (int q = 0; q < NUM_QUARTERS; q++) {
            annualTotal += employees[i].quarterlyPay[q];
        }

        printf("\nID: %d | Name: %s\n", employees[i].id, employees[i].name);
        printf("Quarterly Salaries: ");
        for (int q = 0; q < NUM_QUARTERS; q++) {
            printf("Q%d: %.2f%s",
                   q + 1,
                   employees[i].quarterlyPay[q],
                   (q < NUM_QUARTERS - 1) ? ", " : "");
        }
        printf("\nAnnual Total Salary: %.2f\n", annualTotal);
    }

    return 0;
}
