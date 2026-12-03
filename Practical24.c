/*
Second Largest Element
Write a C program that reads N integers into an array and prints the second largest distinct element. If no such element exists (all elements are equal), print -1.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

A single integer: the second largest distinct element, or -1.
Constraints

2 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

6
12 35 1 10 34 1
Sample Output

34
Explanation: The largest element is 35 and the next largest distinct element is 34.
  */
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n,i;
    int arr[100];
    int largest ,secondlargest=-1;
    scanf("%d",&n);
    for(i=0;i<=n;i++){
        scanf("%d",&arr[i]);
}
largest = arr[0];
for(i=0;i<n;i++){
    if(arr[i] > largest){
        largest=arr[i];
    }else if(arr[i] < largest &&
            (secondlargest==-1 || arr[i] > secondlargest)){
        secondlargest=arr[i];
    }
}
printf("%d\n",secondlargest);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
