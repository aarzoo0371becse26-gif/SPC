/*
 Create a program using while loop to print the sum of first n natural numbers.
*/

#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &n);

    // Calculating sum using while loop
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    // Displaying the result
    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}
