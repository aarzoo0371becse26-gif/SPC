/*
A pattern generator must display a hollow diamond using digits instead of stars. Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows. Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules: The top and bottom rows contain only the digit 1. The upper half increases the boundary digit from 1 to N. The lower half decreases the boundary digit from N - 1 to 1. Only the two boundary positions of each row contain digits. All other positions must contain the character 0. The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation. 
  */

#include <stdio.h>

int main()
{
    int n, i, j, size, spaces;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    size = 2 * n - 1;

    for(i = 1; i <= size; i++)
    {
        if(i <= n)
            spaces = n - i;
        else
            spaces = i - n;

        int digit = (i <= n) ? i : size - i + 1;

        for(j = 1; j <= size; j++)
        {
            if(j == spaces + 1 || j == size - spaces)
                printf("%d", digit);
            else
                printf("0");
        }

        printf("\n");
    }

    return 0;
}
