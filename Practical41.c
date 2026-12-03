/*
Write a program using ternary operator to find the maximum of three numbers. Perform type casting between int, float, and char types.
  */

#include <stdio.h>

int main()
{
    int a = 10, b = 25, c = 15;
    int max;

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("First number: %d\n", a);
    printf("Second number: %d\n", b);
    printf("Third number: %d\n", c);
    printf("Maximum number = %d\n", max);

    // Type casting examples
    int num = 10;
    float value = 12.75;
    char ch = 'A';

    // Integer to float
    float f = (float)num;

    // Float to integer
    int i = (int)value;

    // Character to integer (ASCII value)
    int ascii = (int)ch;

    // Integer to character
    char letter = (char)66;

    printf("\n--- Type Casting ---\n");
    printf("Integer to Float: %.2f\n", f);
    printf("Float to Integer: %d\n", i);
    printf("Character to Integer (ASCII): %d\n", ascii);
    printf("Integer to Character: %c\n", letter);

    return 0;
}
