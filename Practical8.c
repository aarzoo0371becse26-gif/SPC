/*
Leap Year Checker
Problem Statement

A year is a leap year if it is divisible by 4 but not divisible by 100, OR if it is divisible by 400. For example, 2024 and 2000 are leap years, but 1900 is not.

Write a C program that reads a year and prints whether it is a leap year or not using an if-else statement.

Input Format

A single integer Y representing the year.

Output Format

Print Leap Year if Y is a leap year, otherwise print Not a Leap Year.

Constraints

1 ≤ Y ≤ 9999
Sample Input

2024
Sample Output

Leap Year
Explanation: 2024 is divisible by 4 and not divisible by 100, so it is a leap year.
  */
#include <stdio.h>
int main()
{
int Y;
 scanf("%d",&Y);
    if(Y%4==0 && Y%100!=0|| Y%400==0){
        printf("Leap Year");
    }
    else{
        printf("Not a Leap Year");
    }
    return 0;
}
