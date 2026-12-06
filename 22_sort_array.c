// Program: Sort Array
#include <stdio.h>                                 // standard input/output library (printf, scanf)
void sortArray(int a[], int n) {                   // function: bubble sort (ascending)
    for (int i = 0; i < n - 1; i++)                // outer loop: number of passes
        for (int j = 0; j < n - 1 - i; j++)        // inner loop: compare neighbours (last i are already sorted)
            if (a[j] > a[j + 1]) {                 // neighbours in wrong order -> swap
                int t = a[j];                      // save a[j] for swapping
                a[j] = a[j + 1];                   // move the smaller element left
                a[j + 1] = t;                      // move the bigger element right
            }
}
int main() {                                       // program starts here
    int n, i, a[100];                              // array of up to 100 elements
    printf("Enter N: ");                           // ask the user for input
    scanf("%d", &n);                               // read n
    printf("Enter %d elements: ", n);              // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);    // read all n elements into the array
    sortArray(a, n);                               // call the function to sort the array
    printf("Sorted array: ");                      // print heading
    for (i = 0; i < n; i++) printf("%d ", a[i]);   // print every element
    printf("\n");                                  // new line
    return 0;                                      // program ended successfully
}
