// Program: Largest Of Two Numbers
#include <stdio.h>                                      // standard input/output library (printf, scanf)
int largest(int a, int b) { return (a > b) ? a : b; }   // function: returns the bigger number
int main() {                                            // program starts here
    int a, b;                                           // two input numbers
    printf("Enter two numbers: ");                      // ask the user for input
    scanf("%d %d", &a, &b);                             // read a, b
    printf("Largest = %d\n", largest(a, b));            // print the larger number
    return 0;                                           // program ended successfully
}
