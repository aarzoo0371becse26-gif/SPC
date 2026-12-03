/*
Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h. Demonstrate the effect of comments in your code.
  */

#include <stdio.h>  // Preprocessor directive to include standard I/O library

#define PI 3.14     // Macro to define a constant
#define RADIUS 5    // Macro to define radius

int main()
{
    // Calculate the area of a circle
    float area;

    area = PI * RADIUS * RADIUS;

    /* Display the value of PI, radius
       and calculated area */

    printf("Value of PI = %.2f\n", PI);
    printf("Radius = %d\n", RADIUS);
    printf("Area of Circle = %.2f\n", area);

    return 0;  // End of program
}
