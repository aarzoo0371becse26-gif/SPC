/*
Sum of the first and the last digit of a 4 digit number bookmark_border
Write a program to find the sum of the first and last digit of a 4 digit number.

Input

Each test case will contain a number n where 1000<=n<=9999.
Output

For each input case, calculate and print sum of the first and last digit of the number
Sample Input

1234
Sample Output

5
*/
/* Sum of the first and the last digit of a 4 digit number.
 * Write a program to find the sum of the first and last digit of a 4 digit number.
 */

#include <stdio.h>

int main(void) {
    int n;

    if (scanf("%d", &n) != 1) {
        return 1;
    }

    int firstDigit = n / 1000;
    int lastDigit = n % 10;
    int sum = firstDigit + lastDigit;

    printf("%d\n", sum);
    return 0;
}
