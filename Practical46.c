/*
 Create a program to count the digits in a number and then print the reverse of the number
*/

#include <stdio.h>

int main()
{
    int num, temp, digit;
    int count = 0, reverse = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    // Handling zero separately
    if (temp == 0)
    {
        count = 1;
    }

    // Counting digits and finding reverse
    while (temp != 0)
    {
        digit = temp % 10;

        count++;
        reverse = reverse * 10 + digit;

        temp = temp / 10;
    }

    // Displaying results
    printf("Number of digits = %d\n", count);
    printf("Reverse of number = %d\n", reverse);

    return 0;
}
