/*
How do you like the content?

Your feedback is very essential for us to keep improving our content

enter issue

submit
Evaluate Expressions by Operator Precedence
Write a C program that reads three integers a, b and c and prints the value of each expression below, one per line. Write each expression exactly as shown, without adding parentheses, so that C's operator precedence decides the order of evaluation.

a + b * c
a + b << c
a | b & c
a - b >> 1
Input Format: Three space-separated integers a, b and c.

Output Format: Four lines, the values of expressions 1 to 4.

Constraints: 0 ≤ b ≤ a ≤ 10; 0 ≤ c ≤ 6

Sample Input

5 3 2
Sample Output

11
32
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
int a,b,c;
    if(scanf("%d %d %d",&a,&b,&c)!=3)return 0;
    printf("%d\n",a+b*c);
    printf("%d\n",a+b<<c);
    printf("%d\n",a|b&c);
    printf("%d\n",a-b>>1);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
