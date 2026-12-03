/*
Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks
*/

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks as input
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Calculating grade using if-else ladder
    if (marks >= 90 && marks <= 100)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 0)
    {
        grade = 'F';
    }
    else
    {
        printf("Invalid marks!\n");
        return 0;
    }

    // Displaying grade
    printf("\nYour Grade: %c\n", grade);

    // Displaying remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!\n");
            break;

        case 'B':
            printf("Very Good!\n");
            break;

        case 'C':
            printf("Good Performance!\n");
            break;

        case 'D':
            printf("Needs Improvement.\n");
            break;

        case 'F':
            printf("Fail. Work Hard!\n");
            break;

        default:
            printf("Invalid Grade.\n");
    }

    return 0;
}
