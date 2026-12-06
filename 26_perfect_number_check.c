// Program: Perfect Number Check
#include <stdio.h>                                    // standard input/output library (printf, scanf)
int isPerfect(int n) {                                // returns 1 if n is a perfect number
    int sum = 0;                                      // sum starts at 0
    for (int i = 1; i <= n / 2; i++)                  // check all possible divisors up to n/2
        if (n % i == 0) sum += i;                     // i is a divisor, add it
    return n > 1 && sum == n;                         // perfect if sum of divisors equals n
}
int main() {                                          // program starts here
    int n;                                            // number entered by the user
    printf("Enter a number: ");                       // ask the user for input
    scanf("%d", &n);                                  // read n
    // call isPerfect()
    if (isPerfect(n)) printf("%d is a Perfect number\n", n);
    else printf("%d is not a Perfect number\n", n);   // not perfect
    return 0;                                         // program ended successfully
}
