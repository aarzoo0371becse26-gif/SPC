/*
Consecutive Sum Splits
Some numbers can be written as a sum of two or more consecutive positive integers. For example, 9 = 4 + 5 and also 9 = 2 + 3 + 4.

Given an integer N, print every way of writing N as a sum of two or more consecutive positive integers, and then print the total number of ways.

Input Format

A single integer N.

Output Format

For each way, print the consecutive integers on one line, in increasing order, separated by a single space. Print the ways in increasing order of their first number.

On the last line, print the total number of ways. If there is no way, print only 0.

Constraints

1 ≤ N ≤ 1000

Sample Input

15
Sample Output

1 2 3 4 5
4 5 6
7 8
3
Explanation

Starting from 1: 1 + 2 + 3 + 4 + 5 = 15, so this is a valid way. Starting from 2: 2 + 3 + 4 + 5 = 14 and adding 6 gives 20, which jumps past 15, so no way starts from 2. Starting from 4: 4 + 5 + 6 = 15. Starting from 7: 7 + 8 = 15. No other starting number works, so there are 3 ways. The number 15 alone is not counted because at least two integers are required.
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    if(scanf("%d",&n)!=1){
        return 0;
    }
    int count =0;
    for(int start=1;start<=n/2;start++){
        int current_sum=0;
        for(int num=start;num<n;num++){
            current_sum+=num;
            if(current_sum==n){
                for(int k=start;k<=num;k++){
                    printf("%d",k);
                    if(k<num){
                        printf(" ");
                    }
                }
                printf("\n");
                count++;
                break;
            }else if(current_sum>n){
                break;
            }
        }
    }
    printf("%d\n",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
