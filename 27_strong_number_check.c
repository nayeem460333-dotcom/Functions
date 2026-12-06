// Program: Strong Number Check
#include <stdio.h>                                   // standard input/output library (printf, scanf)
int factorial(int n) {                               // function: returns n!
    int f = 1;                                       // start the product at 1
    for (int i = 2; i <= n; i++) f *= i;             // multiply f by 2, 3, ... n
    return f;                                        // send n! back
}
int isStrong(int n) {                                // returns 1 if n is a strong number
    int temp = n, sum = 0;                           // temp = digits left, sum = sum of digit factorials
    while (temp > 0) {                               // go through each digit
        sum += factorial(temp % 10);                 // add factorial of the last digit
        temp /= 10;                                  // remove the last digit
    }
    return n > 0 && sum == n;                        // strong if sum of digit factorials equals n
}
int main() {                                         // program starts here
    int n;                                           // number entered by the user
    printf("Enter a number: ");                      // ask the user for input
    scanf("%d", &n);                                 // read n
    // call isStrong()
    if (isStrong(n)) printf("%d is a Strong number\n", n);
    else printf("%d is not a Strong number\n", n);   // not strong
    return 0;                                        // program ended successfully
}
