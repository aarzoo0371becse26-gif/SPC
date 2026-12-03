/*
Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.
  */

#include <stdio.h>

// Global variable
int globalNumber = 100;

// Constant declaration
#define PI 3.14

int main()
{
    // Local variables
    int age = 18;
    float marks = 89.5;
    char grade = 'A';

    // Displaying variable values
    printf("Integer value (Age): %d\n", age);
    printf("Float value (Marks): %.2f\n", marks);
    printf("Character value (Grade): %c\n", grade);

    // Displaying constant
    printf("Constant PI: %.2f\n", PI);

    // Displaying global variable
    printf("Global Number: %d\n", globalNumber);

    return 0;
}
