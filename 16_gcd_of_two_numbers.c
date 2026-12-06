// Program: Gcd Of Two Numbers
#include <stdio.h>                     // standard input/output library (printf, scanf)
int gcd(int a, int b) {                // function: returns GCD of a and b
    while (b != 0) {                   // repeat until remainder becomes 0 (Euclid)
        int t = b;                     // save b
        b = a % b;                     // b becomes the remainder
        a = t;                         // a becomes the old b
    }
    return a;                          // a is the GCD
}
int main() {                           // program starts here
    int a, b;                          // two input numbers
    printf("Enter two numbers: ");     // ask the user for input
    scanf("%d %d", &a, &b);            // read a, b
    printf("GCD = %d\n", gcd(a, b));   // print the GCD
    return 0;                          // program ended successfully
}
