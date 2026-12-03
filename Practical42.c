/*
Write a program to evaluate each of the following equations. (i) V = u + at (ii) S = ut + 1/2 at^2 (iii) T = 2*a + sqrt(b) + 9c (iv) H = sqrt(b^2 + p^2)
  */
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    // Taking input from the user
    printf("Enter initial velocity (u): ");
    scanf("%f", &u);

    printf("Enter acceleration (a): ");
    scanf("%f", &a);

    printf("Enter time (t): ");
    scanf("%f", &t);

    printf("Enter value of b: ");
    scanf("%f", &b);

    printf("Enter value of c: ");
    scanf("%f", &c);

    printf("Enter value of p: ");
    scanf("%f", &p);

    // Evaluating the equations
    V = u + a * t;

    S = u * t + 0.5 * a * t * t;

    T = 2 * a + sqrt(b) + 9 * c;

    H = sqrt(b * b + p * p);

    // Displaying results
    printf("\n--- Results ---\n");
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
