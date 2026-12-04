/*Print a Plus-Shaped Star Pattern Write a C program that takes an odd integer N as input and prints a plus-shaped (+) pattern using asterisks (*). The pattern must follow these rules: The pattern consists of N rows and N columns. Print an asterisk (*) in the middle row and middle column. Print a space at all other positions. The middle row must contain N consecutive asterisks. The pattern must be symmetrical both horizontally and vertically. For example, if N = 5, the output should be*/

#include <stdio.h>

int main()
{
    int n, i, j, mid;

    printf("Enter an odd number: ");
    scanf("%d", &n);

    mid = n / 2;

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(i == mid || j == mid)
                printf("*");
            else
                printf(" ");
        }

        printf("\n");
    }

    return 0;
}
