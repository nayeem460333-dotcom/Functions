// Program: Sum Of Array Elements
#include <stdio.h>                                // standard input/output library (printf, scanf)
int arraySum(int a[], int n) {                    // function: returns sum of the elements
    int sum = 0;                                  // sum starts at 0
    for (int i = 0; i < n; i++) sum += a[i];      // add every element to sum
    return sum;                                   // send the sum back
}
int main() {                                      // program starts here
    int n, i, a[100];                             // array of up to 100 elements
    printf("Enter N: ");                          // ask the user for input
    scanf("%d", &n);                              // read n
    printf("Enter %d elements: ", n);             // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);   // read all n elements into the array
    printf("Sum = %d\n", arraySum(a, n));         // print the sum
    return 0;                                     // program ended successfully
}
