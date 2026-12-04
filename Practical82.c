/*
Write a C program that takes an integer N as input and prints a triangular number pattern using consecutive odd numbers. The pattern must follow these rules: The pattern contains exactly N rows. In the first row, print the first odd number, 1. In each subsequent row, print odd numbers starting from 1 up to the number of elements equal to the current row number. Print the numbers without spaces between them. Each row must appear on a new line. 
  */

#include <stdio.h>

int main()
{
    int n, i, j, num;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        num = 1;

        for(j = 1; j <= i; j++)
        {
            printf("%d", num);
            num += 2;
        }

        printf("\n");
    }

    return 0;
}
