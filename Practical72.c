/* Write a C program that reads an R × C matrix and prints its transpose. The transpose has C rows and R columns, where the element at row i, column j of the original moves to row j, column i. 
  */
#include <stdio.h>  
int main() {   
int R, C;       
if (scanf("%d %d", &R, &C) != 2) {    
  return 0;     }
int matrix[10][10];  
for (int i = 0; i < R; i++) {    
  for (int j = 0; j < C; j++) {         
    
    scanf("%d", &matrix[i][j]);         }     }   
for (int j = 0; j < C; j++) {      
  for (int i = 0; i < R; i++) {          
    printf("%d", matrix[i][j]);        
    if (i < R - 1) {             
      printf(" ");           
    }         
  }   
  printf("\n");    
}       return 0; 
