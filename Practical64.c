/*
Reverse a 4 digit number bookmark_border
Write a program to reverse a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print the reverse of the number.
Sample Input

1234
Sample Output

4321
*/
/* Reverse a 4 digit number. */

#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int reversed = 0;
    int temp = n;

    while (temp > 0) {
        int digit = temp % 10;
        reversed = reversed * 10 + digit;
        temp /= 10;
    }

    printf("%d\n", reversed);
    return 0;
}
