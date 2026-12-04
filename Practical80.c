/*
Write a C program that takes an integer N as input and prints a triangular pattern using uppercase English alphabets. The pattern must follow these rules: The pattern contains exactly N rows. Every row starts with the alphabet A. The first row contains only A. Each subsequent row contains one additional alphabet in alphabetical order. The Nth row contains the first N uppercase alphabets. Print characters without spaces, with each row on a new line. 
  */

#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter the number of rows: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        for(j = 0; j < i; j++)
        {
            printf("%c", 'A' + j);
        }

        printf("\n");
    }

    return 0;
}
