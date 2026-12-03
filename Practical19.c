/*
Count Vowels, Consonants, Digits and Spaces (Character Array)
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

A single line of text.
Output Format

Four lines, exactly in this form:
Vowels: <count>
Consonants: <count>
Digits: <count>
Spaces: <count>
Constraints

1 ≤ length of line ≤ 200
Sample Input

Hello World 2026
Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char arr[200];
    fgets(arr,sizeof(arr),stdin);
int c=0,v=0,d=0,s=0;
    for(int i=0;arr[i]!='\0';i++){
        char ch = tolower(arr[i]);
        if(ch>='a' && ch<='z'){
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
                v++;
            }else{
                c++;
            }
        }
        else if(ch>='0' && ch<='9'){
            d++;
        }
        else if(ch==' '){
            s++;
        }
    }
    printf("Vowels: %d\n",v);
     printf("Consonants: %d\n",c);
     printf("Digits: %d\n",d);
     printf("Spaces: %d\n",s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
