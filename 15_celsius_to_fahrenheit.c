// Program: Celsius To Fahrenheit
#include <stdio.h>                                     // standard input/output library (printf, scanf)
// function: F = C x 9/5 + 32
float toFahrenheit(float c) { return (c * 9 / 5) + 32; }
int main() {                                           // program starts here
    float c;                                           // temperature in Celsius
    printf("Enter temperature in Celsius: ");          // ask the user for input
    scanf("%f", &c);                                   // read c
    printf("%.2f C = %.2f F\n", c, toFahrenheit(c));   // show the converted temperature
    return 0;                                          // program ended successfully
}
