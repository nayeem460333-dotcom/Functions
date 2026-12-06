// Program: Factorial Of Number
#include <stdio.h>                         // standard input/output library (printf, scanf)
long long factorial(int n) {               // function: returns n!
    long long f = 1;                       // start the product at 1
    for (int i = 2; i <= n; i++) f *= i;   // multiply f by 2, 3, ... n
    return f;                              // send n! back
}
int main() {                               // program starts here
    int n;                                 // number entered by the user
    printf("Enter a number: ");            // ask the user for input
    scanf("%d", &n);                       // read n
    // negative numbers have no factorial
    if (n < 0) printf("Factorial is not defined for negative numbers\n");
    // print n!
    else printf("Factorial of %d = %lld\n", n, factorial(n));
    return 0;                              // program ended successfully
}
