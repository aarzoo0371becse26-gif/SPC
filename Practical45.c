/*
Create a program to check a number is Armstrong or not using for loop.
*/

#include <stdio.h>
#include <math.h>

int main()
{
    int num, originalNum, remainder;
    int sum = 0, digits = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;

    // Counting number of digits
    int temp = num;
    for (; temp != 0; temp /= 10)
    {
        digits++;
    }

    // Calculating sum of powers of digits
    temp = num;

    for (; temp != 0; temp /= 10)
    {
        remainder = temp % 10;
        sum += (int)pow(remainder, digits);
    }

    // Checking Armstrong number
    if (sum == originalNum && num >= 0)
    {
        printf("%d is an Armstrong number.\n", originalNum);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", originalNum);
    }

    return 0;
}
