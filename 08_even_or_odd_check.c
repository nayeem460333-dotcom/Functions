// Program: Even Or Odd Check
#include <stdio.h>                              // standard input/output library (printf, scanf)
int isEven(int n) { return n % 2 == 0; }        // returns 1 if n is even, else 0
int main() {                                    // program starts here
    int n;                                      // number entered by the user
    printf("Enter a number: ");                 // ask the user for input
    scanf("%d", &n);                            // read n
    if (isEven(n)) printf("%d is Even\n", n);   // call isEven()
    else printf("%d is Odd\n", n);              // otherwise odd
    return 0;                                   // program ended successfully
}
