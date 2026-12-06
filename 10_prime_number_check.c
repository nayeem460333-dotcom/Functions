// Program: Prime Number Check
#include <stdio.h>                                // standard input/output library (printf, scanf)
int isPrime(int n) {                              // returns 1 if n is prime, else 0
    if (n <= 1) return 0;                         // 0 and 1 are not prime
    for (int i = 2; i * i <= n; i++)              // try divisors up to the square root of n
        if (n % i == 0) return 0;                 // divisor found -> not prime
    return 1;                                     // no divisor found -> prime
}
int main() {                                      // program starts here
    int n;                                        // number entered by the user
    printf("Enter a number: ");                   // ask the user for input
    scanf("%d", &n);                              // read n
    if (isPrime(n)) printf("%d is Prime\n", n);   // call isPrime()
    else printf("%d is not Prime\n", n);          // not prime
    return 0;                                     // program ended successfully
}
