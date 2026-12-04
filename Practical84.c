/*
Write a C program that reads an integer N and prints a right-angled triangle using stars (*). The first row must contain one star. Each subsequent row must contain one more star than the previous row. The last row must contain N stars. 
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
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
