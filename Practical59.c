/*
Create a program to add two distances in inch & feet using the concept of structures.
  */
/* Create a program to add two distances in inch & feet using the concept of structures. */

#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance total;

    total.feet = d1.feet + d2.feet;
    total.inches = d1.inches + d2.inches;

    /* Carry over every 12 inches into 1 foot */
    if (total.inches >= 12.0f) {
        int extraFeet = (int)(total.inches / 12.0f);
        total.feet += extraFeet;
        total.inches -= extraFeet * 12.0f;
    }

    return total;
}

int main(void) {
    struct Distance d1, d2, sum;

    printf("Enter first distance:\n");
    printf("  Feet: ");
    scanf("%d", &d1.feet);
    printf("  Inches: ");
    scanf("%f", &d1.inches);

    printf("\nEnter second distance:\n");
    printf("  Feet: ");
    scanf("%d", &d2.feet);
    printf("  Inches: ");
    scanf("%f", &d2.inches);

    sum = addDistances(d1, d2);

    printf("\nTotal Distance = %d feet %.2f inches\n", sum.feet, sum.inches);

    return 0;
}
