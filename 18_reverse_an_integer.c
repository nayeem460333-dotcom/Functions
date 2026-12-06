// Program: Reverse An Integer
#include <stdio.h>                           // standard input/output library (printf, scanf)
int reverse(int n) {                         // function: returns n with digits reversed
    int rev = 0;                             // reversed number starts at 0
    while (n != 0) {                         // repeat until no digits are left
        rev = rev * 10 + n % 10;             // append last digit of n to rev
        n /= 10;                             // remove the last digit
    }
    return rev;                              // send the answer back
}
int main() {                                 // program starts here
    int n;                                   // number entered by the user
    printf("Enter an integer: ");            // ask the user for input
    scanf("%d", &n);                         // read n
    printf("Reversed = %d\n", reverse(n));   // print reversed number
    return 0;                                // program ended successfully
}
