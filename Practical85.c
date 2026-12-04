/*
Write a C program that accepts an integer N as input and prints a triangular pattern containing alternating rows of numbers and uppercase English alphabets. The pattern must follow these rules: The pattern contains exactly N rows. Each row contains the same number of elements as its row number. For odd-numbered rows (1st, 3rd, 5th, etc.), print consecutive integers starting from 1. For even-numbered rows (2nd, 4th, 6th, etc.), print consecutive uppercase alphabets starting from A. Print all elements without spaces, with each row on a new line
  */

#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 1; j <= i; j++)
        {
            if(i % 2 != 0)
            {
                printf("%d", j);
            }
            else
            {
                printf("%c", 'A' + j - 1);
            }
        }

        printf("\n");
    }

    return 0;
}
