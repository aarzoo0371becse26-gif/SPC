/*
Convert days into years, weeks and days bookmark_border
Write a C program to input number of days from user and convert it to years, weeks and days.

You can ignore the concept of leap year in this question.

Input Format

Each test case contains an integer denoting total number of days.
Output Format

Print the diameter years, weeks and days separated by space.
Sample Input

399
Sample Output

1 4 6
*/
/* Convert days into years, weeks and days.
 * Write a C program to input number of days from user and convert it to years, weeks and days.
 * You can ignore the concept of leap year in this question.
 */

#include <stdio.h>

int main(void) {
    long long totalDays;

    if (scanf("%lld", &totalDays) != 1) {
        return 1;
    }

    long long years = totalDays / 365;
    long long remainingAfterYears = totalDays % 365;

    long long weeks = remainingAfterYears / 7;
    long long days = remainingAfterYears % 7;

    printf("%lld %lld %lld\n", years, weeks, days);
    return 0;
}
