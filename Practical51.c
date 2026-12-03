/*
Write programs for: (a) printing first 10 Fibonacci numbers, (b) sum of even numbers till N, (c) use break/continue/goto in a loop.
  */
#include <stdio.h>

int main(void) {
    int n = 10;
    long long first = 0, second = 1, next;

    printf("First %d Fibonacci numbers:\n", n);
    for (int i = 1; i <= n; i++) {
        printf("%lld ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}
