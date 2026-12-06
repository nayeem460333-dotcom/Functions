// Program: Largest Element Of Array
#include <stdio.h>                                     // standard input/output library (printf, scanf)
int largest(int a[], int n) {                          // function: returns the largest element
    int max = a[0];                                    // assume the first element is the largest
    for (int i = 1; i < n; i++)                        // check the remaining elements (index 1 to n-1)
        if (a[i] > max) max = a[i];                    // found a bigger element, update max
    return max;                                        // send the largest back
}
int main() {                                           // program starts here
    int n, i, a[100];                                  // array of up to 100 elements
    printf("Enter N: ");                               // ask the user for input
    scanf("%d", &n);                                   // read n
    printf("Enter %d elements: ", n);                  // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);        // read all n elements into the array
    printf("Largest element = %d\n", largest(a, n));   // print the largest
    return 0;                                          // program ended successfully
}
