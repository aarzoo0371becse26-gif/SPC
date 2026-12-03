/*
Sum and Average of Array Elements
Write a C program that reads N integers into an array and prints the sum of all elements and their average.

Input Format

First line: an integer N, the number of elements.
Second line: N space-separated integers.
Output Format

First line: the sum of the elements.
Second line: the average, printed with exactly 2 digits after the decimal point.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

5
10 20 30 40 50
Sample Output

150
30.00
Explanation: 10+20+30+40+50 = 150 and 150/5 = 30.00.
  */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,arr[100],sum=0;
    float average;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }
    average=(float)sum/n;
    printf("%d\n",sum);
    printf("%.2f\n",average);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
