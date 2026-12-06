// Program: Palindrome Check
#include <stdio.h>                                // standard input/output library (printf, scanf)
int isPalindrome(int n) {                         // returns 1 if n reads the same both ways
    int original = n, rev = 0;                    // keep the original, build the reverse in rev
    while (n > 0) {                               // repeat until no digits are left
        rev = rev * 10 + n % 10;                  // append last digit of n to rev
        n /= 10;                                  // remove the last digit
    }
    return original == rev;                       // palindrome if reverse equals original
}
int main() {                                      // program starts here
    int n;                                        // number entered by the user
    printf("Enter a number: ");                   // ask the user for input
    scanf("%d", &n);                              // read n
    // check using the function
    if (n >= 0 && isPalindrome(n)) printf("%d is a Palindrome\n", n);
    else printf("%d is not a Palindrome\n", n);   // not a palindrome
    return 0;                                     // program ended successfully
}
