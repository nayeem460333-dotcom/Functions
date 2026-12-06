// Program: Calculator Add Sub Mul Div
#include <stdio.h>                                       // standard input/output library (printf, scanf)
float add(float a, float b) { return a + b; }            // function: addition
float subtract(float a, float b) { return a - b; }       // function: subtraction
float multiply(float a, float b) { return a * b; }       // function: multiplication
float divide(float a, float b) { return a / b; }         // function: division

int main() {                                             // program starts here
    float a, b;                                          // float variables for decimal numbers
    printf("Enter two numbers: ");                       // ask the user for input
    scanf("%f %f", &a, &b);                              // read a, b
    printf("Addition       = %.2f\n", add(a, b));        // print a + b
    printf("Subtraction    = %.2f\n", subtract(a, b));   // print a - b
    printf("Multiplication = %.2f\n", multiply(a, b));   // print a x b
    // divide only if b is not zero
    if (b != 0) printf("Division       = %.2f\n", divide(a, b));
    // cannot divide by zero
    else printf("Division       = undefined (divide by zero)\n");
    return 0;                                            // program ended successfully
}
