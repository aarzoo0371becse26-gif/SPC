/*Write user-defined functions for (a) calculating factorial, (b) checking prime number, and
(c) swapping two numbers.*/
#include <stdio.h>

/* (a) User-defined function to calculate factorial of a non-negative integer */
unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    for (int i = 2; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

/* (b) User-defined function to check if a number is prime (1 = prime, 0 = not prime) */
int isPrime(int num) {
    if (num <= 1) {
        return 0;
    }
    if (num == 2) {
        return 1;
    }
    if (num % 2 == 0) {
        return 0;
    }
    for (int i = 3; (long long)i * i <= num; i += 2) {
        if (num % i == 0) {
            return 0;
        }
    }
    return 1;
}

/* (c) User-defined function to swap two numbers using pointers (call by reference) */
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    /* (a) Factorial demo */
    int factNum = 5;
    if (factNum < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d = %llu\n", factNum, factorial(factNum));
    }

    /* (b) Prime check demo */
    int primeCandidate = 29;
    if (isPrime(primeCandidate)) {
        printf("%d is a prime number.\n", primeCandidate);
    } else {
        printf("%d is not a prime number.\n", primeCandidate);
    }

    /* (c) Swap demo */
    int x = 10, y = 25;
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap:  x = %d, y = %d\n", x, y);

    return 0;
}
