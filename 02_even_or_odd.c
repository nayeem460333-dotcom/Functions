// Program: Even Or Odd
#include <stdio.h>                              // standard input/output library (printf, scanf)

int isEven(int n) {                             // returns 1 if n is even, else 0
    return n % 2 == 0;                          // remainder 0 when divided by 2 -> even
}

int main() {                                    // program starts here
    int n;                                      // number entered by the user
    printf("Enter a number: ");                 // ask the user for input
    scanf("%d", &n);                            // read n
    if (isEven(n)) printf("%d is Even\n", n);   // call isEven()
    else printf("%d is Odd\n", n);              // otherwise odd
    return 0;                                   // program ended successfully
}
