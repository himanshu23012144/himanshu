#include <stdio.h> 
int main() { 
 char str[100]; 
 int i; 
 // Input string 
 printf("Enter a string: "); 
 fgets(str, sizeof(str), stdin); 
 // Convert to lowercase manually using ASCII 
 for(i = 0; str[i] != '\0'; i++) { 
 if(str[i] >= 'A' && str[i] <= 'Z') { 
 str[i] = str[i] + 32; // Convert uppercase to lowercase 
 } 
 } 
 // Output the result 
 printf("Lowercase string: %s", str); 
 return 0; 
} 

