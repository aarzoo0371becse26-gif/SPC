/*
 Write the program to print the following pattern: the multiplication table pattern (6 x 6) shown in the lab plan.
  */

#include <stdio.h>

int main()
{
    int i, j;

    // Outer loop for rows
    for (i = 1; i <= 6; i++)
    {
        // Inner loop for columns
        for (j = 1; j <= 6; j++)
        {
            printf("%4d", i * j);
        }

        printf("\n"); // Move to the next row
    }

    return 0;
}
