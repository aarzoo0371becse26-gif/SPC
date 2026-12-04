/*
Write a C program that reads a square matrix of size N × N and prints the sum of its primary diagonal (top-left to bottom-right) and the sum of its secondary diagonal (top-right to bottomleft). 
  */
#Include <stdio.h> 
int main() {    
  
  int n;  
  if (scanf("%d", &n) != 1) {   
    
    return 0;     }  int matrix[10][10];    
  int primary_sum = 0;     int secondary_sum = 0;  
  for (int i = 0; i < n; i++) {         for (int j = 0; j < n; j++) {       
    scanf("%d", &matrix[i][j]);               if (i == j) {                 primary_sum += matrix[i][j];             }          
    if (i + j == n - 1) {                 secondary_sum += matrix[i][j];             }         }     }       printf("%d\n", primary_sum);     printf("%d\n", secondary_sum);       return 0; } 
