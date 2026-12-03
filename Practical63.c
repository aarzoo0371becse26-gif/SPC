/*
Write a program to check whether two number are equal or not.

Input

Each test case contains 2 numbers, separated by a space.
Output

Print "Equal" if numbers are equal and "Not Equal" otherwise.
Sample Input 1

10 20
Sample Output 1

Not Equal
Sample Input 2

10 10
Sample Output 2

Equal */
/* Check whether two numbers are equal or not. */

#include <stdio.h>

int main(void) {
    long long a, b;

    if (scanf("%lld %lld", &a, &b) != 2) {
        return 1;
    }

    if (a == b) {
        printf("Equal\n");
    } else {
        printf("Not Equal\n");
    }

    return 0;
}
