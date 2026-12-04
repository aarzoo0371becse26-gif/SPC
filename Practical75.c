/*
 A matrix processing system requires integers to be arranged in a clockwise spiral order. Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N². The matrix must be filled according to the following rules: Start from the top-left position with the number 1. Move from left to right along the topmost available row. Move downward along the rightmost available column. Move from right to left along the bottommost available row. Move upward along the leftmost available column. Continue filling the remaining inner layers until all positions are occupied. Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces
*/

#include <stdio.h>

int main()
{
    int n, i, num = 1;
    
    printf("Enter the value of N: ");
    scanf("%d", &n);

    int a[n][n];

    int top = 0, bottom = n - 1;
    int left = 0, right = n - 1;

    while(top <= bottom && left <= right)
    {
        // Left to right
        for(i = left; i <= right; i++)
            a[top][i] = num++;
        top++;

        // Top to bottom
        for(i = top; i <= bottom; i++)
            a[i][right] = num++;
        right--;

        // Right to left
        if(top <= bottom)
        {
            for(i = right; i >= left; i--)
                a[bottom][i] = num++;
            bottom--;
        }

        // Bottom to top
        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
                a[i][left] = num++;
            left++;
        }
    }

    // Print the matrix
    for(i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(j > 0)
                printf(" ");
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
