#include <stdio.h>
int main() {
char str[100];
int i;
printf("Enter a string: ");
fgets(str, sizeof(str), stdin);
for(i = 0; str[i] != '\0'; i++) {
// Check if character is a vowel (lowercase)
if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
str[i] == 'o' || str[i] == 'u') {
str[i] = str[i] - 32; // Convert to uppercase
}
}
printf("Modified string: %s", str);
return 0;
}
