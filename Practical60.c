/*
 Create a program to add two complex numbers using the concept of structures in C.
  */
/* Create a program to add two complex numbers using the concept of structures in C. */

#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

struct Complex addComplex(struct Complex c1, struct Complex c2) {
    struct Complex sum;
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    return sum;
}

int main(void) {
    struct Complex num1, num2, result;

    printf("Enter first complex number (real and imaginary parts): ");
    scanf("%f %f", &num1.real, &num1.imag);

    printf("Enter second complex number (real and imaginary parts): ");
    scanf("%f %f", &num2.real, &num2.imag);

    result = addComplex(num1, num2);

    /* Format sign cleanly so negative imaginary parts print as '- b' instead of '+ -b' */
    if (result.imag >= 0.0f) {
        printf("\nSum = %.2f + %.2fi\n", result.real, result.imag);
    } else {
        printf("\nSum = %.2f - %.2fi\n", result.real, -result.imag);
    }

    return 0;
}
