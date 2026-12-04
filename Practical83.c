/*
Write a C program that accepts an odd integer N and prints an X-shaped pattern using asterisks (*). The pattern must follow these rules: The pattern contains exactly N rows. Print an asterisk (*) at positions belonging to either diagonal of an N × N grid. The first and last rows must contain two asterisks, one at each end. The middle row must contain exactly one asterisk at the center. All other positions must contain spaces. Do not print trailing spaces after the last asterisk in any row. For example, if N = 5, the output should be: 
*/

#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter an odd number: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(i == j || i + j == n - 1)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}

