/*
A mathematical visualization system needs to display a square pattern consisting of multiple concentric layers of numbers. Write a C program that accepts an integer N and generates a square pattern of size (2N - 1) × (2N - 1). The pattern must satisfy the following conditions: The outermost layer must contain the number N. Each inner layer must contain a number one less than the surrounding layer. The center must contain the number 1. The pattern must be symmetrical horizontally and vertically. Numbers in each row must be separated by exactly one space. No leading or trailing spaces are permitted. 
*/

#include <stdio.h>

int main()
{
    int n, size, i, j;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    size = 2 * n - 1;

    for(i = 0; i < size; i++)
    {
        for(j = 0; j < size; j++)
        {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;

            int min = top;

            if(left < min)
                min = left;

            if(bottom < min)
                min = bottom;

            if(right < min)
                min = right;

            printf("%d", n - min);

            if(j < size - 1)
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
