/*
Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.
*/
#include <stdio.h>

#define MAX_STUDENTS 100
#define MAX_ROWS 10
#define MAX_COLS 10

int main(void) {
    /* ==========================================================
     * Part 1: 1D Array - Student Marks Analysis
     * ========================================================== */
    int numStudents;
    float marks[MAX_STUDENTS];
    float total = 0.0f, average, highest, lowest;

    printf("--- Part 1: Student Marks Analysis ---\n");
    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    if (scanf("%d", &numStudents) != 1 || numStudents <= 0 || numStudents > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < numStudents; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }

    highest = marks[0];
    lowest = marks[0];

    for (int i = 0; i < numStudents; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    average = total / numStudents;

    printf("\nTotal Marks   = %.2f\n", total);
    printf("Average Marks = %.2f\n", average);
    printf("Highest Marks = %.2f\n", highest);
    printf("Lowest Marks  = %.2f\n\n", lowest);

    /* ==========================================================
     * Part 2: 2D Array - Matrix Addition
     * ========================================================== */
    int rows, cols;
    int matrixA[MAX_ROWS][MAX_COLS];
    int matrixB[MAX_ROWS][MAX_COLS];
    int sumMatrix[MAX_ROWS][MAX_COLS];

    printf("--- Part 2: Matrix Addition ---\n");
    printf("Enter number of rows (1 to %d): ", MAX_ROWS);
    scanf("%d", &rows);
    printf("Enter number of columns (1 to %d): ", MAX_COLS);
    scanf("%d", &cols);

    if (rows <= 0 || rows > MAX_ROWS || cols <= 0 || cols > MAX_COLS) {
        printf("Invalid matrix dimensions.\n");
        return 1;
    }

    printf("\nEnter elements of Matrix A (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &matrixA[i][j]);
        }
    }

    printf("\nEnter elements of Matrix B (%dx%d):\n", rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &matrixB[i][j]);
        }
    }

    /* Compute sum of corresponding elements */
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sumMatrix[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    printf("\nResultant Matrix (A + B):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%5d ", sumMatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
