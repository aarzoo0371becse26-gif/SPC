/*
Remove Duplicates from a Sorted Array
You are given a sorted array of N integers (non-decreasing order). Write a C program that removes the duplicate elements in the same array and prints the count of unique elements followed by the unique elements.

Input Format

First line: an integer N.
Second line: N space-separated integers in non-decreasing order.
Output Format

First line: the number of unique elements K.
Second line: the K unique elements separated by single spaces.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
1 1 2 2 2 3 4
Sample Output

4
1 2 3 4
  */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,a[100];
    int k=0;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(i==0 || a[i]!=a[i-1]){
            a[k]=a[i];
            k++;
        }
    }
    printf("%d\n",k);
    for(int i=0;i<k;i++){
        printf("%d",a[i]);
        if(i<k-1){
            printf(" ");
        }
    }
    printf("\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
