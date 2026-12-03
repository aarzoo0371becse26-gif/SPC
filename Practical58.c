/*
 Implement a structure for student details. Store multiple students in an array and display their information.
  */
/* Implement a structure for student details. Store multiple students in an array and display their information. */

#include <stdio.h>

#define MAX_STUDENTS 50
#define NAME_LEN 100

struct Student {
    int rollNumber;
    char name[NAME_LEN];
    float marks;
};

int main(void) {
    int n;
    struct Student students[MAX_STUDENTS];

    printf("Enter number of students (1 to %d): ", MAX_STUDENTS);
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("\n--- Enter details for Student %d ---\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &students[i].rollNumber);

        /* Leading space before %[^\n] skips leftover newline/whitespace */
        printf("Name: ");
        scanf(" %99[^\n]", students[i].name);

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n================ Student Records ================\n");
    printf("%-12s %-25s %-10s\n", "Roll No.", "Name", "Marks");
    printf("-------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-12d %-25s %-10.2f\n",
               students[i].rollNumber,
               students[i].name,
               students[i].marks);
    }

    return 0;
}
