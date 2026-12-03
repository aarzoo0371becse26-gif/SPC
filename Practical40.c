/*
Implement a program to perform arithmetic, relational, logical, assignment, increment/decrement, and bitwise operations. Display results clearly.
*/

#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 6, y = 3;

    // Arithmetic Operators
    printf("---- Arithmetic Operators ----\n");
    printf("Addition: %d\n", a + b);
    printf("Subtraction: %d\n", a - b);
    printf("Multiplication: %d\n", a * b);
    printf("Division: %d\n", a / b);
    printf("Modulus: %d\n", a % b);

    // Relational Operators
    printf("\n---- Relational Operators ----\n");
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);

    // Logical Operators
    printf("\n---- Logical Operators ----\n");
    printf("a > b && b > 0: %d\n", a > b && b > 0);
    printf("a < b || b > 0: %d\n", a < b || b > 0);
    printf("!(a > b): %d\n", !(a > b));

    // Assignment Operators
    printf("\n---- Assignment Operators ----\n");
    int c = 10;
    c += 5;
    printf("c += 5: %d\n", c);
    c -= 3;
    printf("c -= 3: %d\n", c);
    c *= 2;
    printf("c *= 2: %d\n", c);
    c /= 4;
    printf("c /= 4: %d\n", c);

    // Increment and Decrement
    printf("\n---- Increment/Decrement ----\n");
    int n = 5;
    printf("Original value: %d\n", n);
    printf("Increment: %d\n", ++n);
    printf("Decrement: %d\n", --n);

    // Bitwise Operators
    printf("\n---- Bitwise Operators ----\n");
    printf("x & y: %d\n", x & y);
    printf("x | y: %d\n", x | y);
    printf("x ^ y: %d\n", x ^ y);
    printf("x << 1: %d\n", x << 1);
    printf("x >> 1: %d\n", x >> 1);

    return 0;
}
