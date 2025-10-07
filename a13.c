#include <stdio.h> 
int main() { 
 int N, i; 
 printf("Enter a number: "); 
 scanf("%d", &N); 
 printf("First %d natural numbers in reverse:\n", N); 
 for(i = N; i >= 1; i--) { 
 printf("%d ", i); 
 } 
 printf("\n"); 
 return 0; 
} 

