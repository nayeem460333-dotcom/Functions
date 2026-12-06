// Program: Sum Of Two Integers
#include <stdio.h>                        // standard input/output library (printf, scanf)
int sum(int a, int b) { return a + b; }   // function: returns a + b
int main() {                              // program starts here
    int a, b;                             // two input numbers
    printf("Enter two integers: ");       // ask the user for input
    scanf("%d %d", &a, &b);               // read a, b
    printf("Sum = %d\n", sum(a, b));      // print the sum
    return 0;                             // program ended successfully
}
