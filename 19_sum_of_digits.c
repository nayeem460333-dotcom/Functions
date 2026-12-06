// Program: Sum Of Digits
#include <stdio.h>                                  // standard input/output library (printf, scanf)
int sumDigits(int n) {                              // function: sum of the digits of n
    int sum = 0;                                    // sum starts at 0
    if (n < 0) n = -n;                              // make n positive
    while (n > 0) {                                 // repeat until no digits are left
        sum += n % 10;                              // add the last digit
        n /= 10;                                    // remove the last digit
    }
    return sum;                                     // send the sum back
}
int main() {                                        // program starts here
    int n;                                          // number entered by the user
    printf("Enter an integer: ");                   // ask the user for input
    scanf("%d", &n);                                // read n
    printf("Sum of digits = %d\n", sumDigits(n));   // print the digit sum
    return 0;                                       // program ended successfully
}
