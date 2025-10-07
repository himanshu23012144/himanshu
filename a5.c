#include <stdio.h>
int main() {
float celsius, fahrenheit;
// Input Celsius temperature
printf("Enter temperature in Celsius: ");
scanf("%f", &celsius);
// Conversion formula
fahrenheit = (celsius * 9 / 5) + 32;
// Output Fahrenheit temperature
printf("%.2f Celsius = %.2f Fahrenheit\n", celsius, fahrenheit);
return 0;
}
