// Program: Maximum Of Three Numbers
#include <stdio.h>                                   // standard input/output library (printf, scanf)
int maxOfThree(int a, int b, int c) {                // function: returns the largest of three
    int max = a;                                     // assume a is the largest
    if (b > max) max = b;                            // b is bigger, update max
    if (c > max) max = c;                            // c is bigger, update max
    return max;                                      // send the largest back
}
int main() {                                         // program starts here
    int a, b, c;                                     // three input numbers
    printf("Enter three numbers: ");                 // ask the user for input
    scanf("%d %d %d", &a, &b, &c);                   // read a, b, c
    printf("Maximum = %d\n", maxOfThree(a, b, c));   // print the largest of three
    return 0;                                        // program ended successfully
}
