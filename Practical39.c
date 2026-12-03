/*
Write a program to demonstrate different data types and type modifiers. Print sizes using sizeof() and perform sample arithmetic operations.
*/

#include <stdio.h>

int main()
{
    // Declaration of different data types
    int a = 10;
    float b = 5.5;
    double c = 20.75;
    char ch = 'A';

    // Declaration using type modifiers
    short int x = 100;
    long int y = 100000;
    unsigned int z = 50;

    // Displaying values
    printf("Integer value: %d\n", a);
    printf("Float value: %.2f\n", b);
    printf("Double value: %.2lf\n", c);
    printf("Character value: %c\n", ch);

    printf("\n--- Type Modifiers ---\n");
    printf("Short Integer: %hd\n", x);
    printf("Long Integer: %ld\n", y);
    printf("Unsigned Integer: %u\n", z);

    // Displaying sizes using sizeof()
    printf("\n--- Sizes of Data Types ---\n");
    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(b));
    printf("Size of double: %zu bytes\n", sizeof(c));
    printf("Size of char: %zu byte\n", sizeof(ch));
    printf("Size of short int: %zu bytes\n", sizeof(x));
    printf("Size of long int: %zu bytes\n", sizeof(y));
    printf("Size of unsigned int: %zu bytes\n", sizeof(z));

    // Arithmetic operations
    printf("\n--- Arithmetic Operations ---\n");
    printf("Addition: %d\n", a + 20);
    printf("Subtraction: %d\n", a - 5);
    printf("Multiplication: %d\n", a * 2);
    printf("Division: %d\n", a / 2);
    printf("Modulus: %d\n", a % 3);

    return 0;
}
