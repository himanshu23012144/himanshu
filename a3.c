#include <stdio.h>
int main() {
int num, i, reversed = 0, original, remainder;
int isPrime = 1;
// Input number
printf("Enter a number: ");
scanf("%d", &num);
original = num;
// Prime check
if (num < 2) {
isPrime = 0;
} else {
for (i = 2; i <= num / 2; i++) {
if (num % i == 0) {
isPrime = 0;
break;
}
}
}
// Palindrome check
num = original; // reset num
while (num != 0) {
remainder = num % 10;
reversed = reversed * 10 + remainder;
num = num / 10;
}
// Final check
if (isPrime && original == reversed) {
printf("%d is a prime palindrome.\n", original);
} else {printf("%d is NOT a prime palindrome.\n", original);
}
return 0;
}
