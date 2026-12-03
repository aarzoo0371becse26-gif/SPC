/*
Create a program to Multiply Two Matrices Using Multi-Dimensional Arrays.
  */
/* Create a program to Multiply Two Matrices Using Multi-Dimensional Arrays. */

#include <stdio.h>

#define MAX_SIZE 10

int main(void) {
    int r1, c1, r2, c2;
    int a[MAX_SIZE][MAX_SIZE];
    int b[MAX_SIZE][MAX_SIZE];
    int product[MAX_SIZE][MAX_SIZE];

    printf("Enter rows and columns for Matrix A (up to %d): ", MAX_SIZE);
    if (scanf("%d %d", &r1, &c1) != 2 || r1 <= 0 || c1 <= 0 || r1 > MAX_SIZE || c1 > MAX_SIZE) {
        printf("Invalid dimensions for Matrix A.\n");
        return 1;
    }

    printf("Enter rows and columns for Matrix B (up to %d): ", MAX_SIZE);
    if (scanf("%d %d", &r2, &c2) != 2 || r2 <= 0 || c2 <= 0 || r2 > MAX_SIZE || c2 > MAX_SIZE) {
        printf("Invalid dimensions for Matrix B.\n");
        return 1;
    }

    /* Matrix multiplication requires columns of A to equal rows of B */
    if (c1 != r2) {
        printf("\nCannot multiply: Matrix A columns (%d) must equal Matrix B rows (%d).\n", c1, r2);
        return 1;
    }

    printf("\nEnter elements of Matrix A (%d x %d):\n", r1, c1);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B (%d x %d):\n", r2, c2);
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    /* Multiply matrices: resulting dimensions are r1 x c2 */
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            product[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                product[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nResultant Matrix (A x B) of size %d x %d:\n", r1, c2);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%6d ", product[i][j]);
        }
        printf("\n");
    }

    return 0;
}
