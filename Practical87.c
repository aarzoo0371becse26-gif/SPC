/*
An Armstrong number is a number equal to the sum of its digits, each raised to the power of the number of digits. For example, 153 = 1^3 + 5^3 + 3^3. Read a positive integer n. Use a while loop to count the digits, then use loops (without the pow() function) to compute the sum of each digit raised to that power, and decide whether n is an Armstrong number. 
  */

#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0;
    int sum = 0, power, i;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    temp = n;

    // Count the number of digits
    while(temp > 0)
    {
        count++;
        temp = temp / 10;
    }

    temp = n;

    // Calculate sum of digits raised to the power of count
    while(temp > 0)
    {
        digit = temp % 10;
        power = 1;

        for(i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    // Check Armstrong number
    if(sum == n)
        printf("%d is an Armstrong number.", n);
    else
        printf("%d is not an Armstrong number.", n);

    return 0;
}
