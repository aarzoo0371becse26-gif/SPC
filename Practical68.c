/*
Calculate amount using compound interest bookmark_border
Write a program to calculate the amount using compound interest .

Input Format

Each test case contains three floating numbers denoting principle amount, rate and time.
Output Format

Print the amount upto 1(one) decimal point as shown below.
Sample Input

1000 5 2
Sample output

1102.5
*/
/* Calculate amount using compound interest.
 * Write a program to calculate the amount using compound interest.
 * Input Format: Each test case contains three floating numbers denoting principle amount, rate and time.
 * Output Format: Print the amount upto 1(one) decimal point as shown below.
 * Sample Input: 1000 5 2
 * Sample output: 1102.5
 */

#include <math.h>
#include <stdio.h>

int main(void) {
    double principal, rate, time;

    if (scanf("%lf %lf %lf", &principal, &rate, &time) != 3) {
        return 1;
    }

    double amount = principal * pow(1.0 + (rate / 100.0), time);
    printf("%.1f\n", amount);

    return 0;
}
