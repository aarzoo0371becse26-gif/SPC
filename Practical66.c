/*
Given 2 angles of a triangle, find the 3rd angle bookmark_border
Write a C Program to input two angles from user and find third angle of the triangle.

Input Format

Each test case contains 2 integers denoting the 2 angles of triangle.
Output Format

Print the 3rd angle of triangle.
Sample Input

60 80
Sample Output

40
*/
/* Given 2 angles of a triangle, find the 3rd angle.
 * Write a C Program to input two angles from user and find third angle of the triangle.
 */

#include <stdio.h>

int main(void) {
    int angle1, angle2;

    if (scanf("%d %d", &angle1, &angle2) != 2) {
        return 1;
    }

    int angle3 = 180 - (angle1 + angle2);
    printf("%d\n", angle3);

    return 0;
}
