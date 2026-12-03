/*
Write a program to print the following patterns: (a) left-aligned star triangle, (b) right-aligned star triangle.
*/

#include <stdio.h>

int main()
{
    int i, j, n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    // Printing left-aligned triangle
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

