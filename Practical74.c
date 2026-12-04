/*
Write a C program that reads an R × C matrix and prints its elements in spiral order: start at the top-left corner, move right along the top row, down the right column, left along the bottom row, up the left column, and repeat inward until every element is printed once. 
  */

#include <stdio.h>

int main()
{
    int r, c, i;
    int top, bottom, left, right;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);

    int a[r][c];

    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    top = 0;
    bottom = r - 1;
    left = 0;
    right = c - 1;

    printf("Spiral order: ");

    while(top <= bottom && left <= right)
    {
        // Print top row
        for(i = left; i <= right; i++)
            printf("%d ", a[top][i]);
        top++;

        // Print right column
        for(i = top; i <= bottom; i++)
            printf("%d ", a[i][right]);
        right--;

        // Print bottom row
        if(top <= bottom)
        {
            for(i = right; i >= left; i--)
                printf("%d ", a[bottom][i]);
            bottom--;
        }

        // Print left column
        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
                printf("%d ", a[i][left]);
            left++;
        }
    }

    return 0;
}
