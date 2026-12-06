// Program: Power Of Number
#include <stdio.h>                                  // standard input/output library (printf, scanf)
long long power(int base, int exp) {                // function: returns base^exp
    long long result = 1;                           // start the product at 1
    for (int i = 0; i < exp; i++) result *= base;   // multiply result by base, exp times
    return result;                                  // send the answer back
}
int main() {                                        // program starts here
    int b, e;                                       // base and exponent
    // ask the user for input
    printf("Enter base and exponent (exponent >= 0): ");
    scanf("%d %d", &b, &e);                         // read b, e
    if (e < 0) {                                    // negative exponent is not handled
        printf("Exponent must be >= 0\n");          // show error message
        return 0;                                   // stop the program here (invalid input)
    }
    printf("%d^%d = %lld\n", b, e, power(b, e));    // print the result
    return 0;                                       // program ended successfully
}
