// Program: Sum Of Two Numbers
#include <stdio.h>                     // standard input/output library (printf, scanf)

int sum(int a, int b) {                // function: returns a + b
    return a + b;                      // send the sum back
}

int main() {                           // program starts here
    int a, b;                          // two input numbers
    printf("Enter two numbers: ");     // ask the user for input
    scanf("%d %d", &a, &b);            // read a, b
    printf("Sum = %d\n", sum(a, b));   // print the sum
    return 0;                          // program ended successfully
}
