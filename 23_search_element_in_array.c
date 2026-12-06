// Program: Search Element In Array
#include <stdio.h>                                // standard input/output library (printf, scanf)
int search(int a[], int n, int key) {             // function: search, returns index or -1
    for (int i = 0; i < n; i++)                   // go through every element
        if (a[i] == key) return i;                // found, return the index
    return -1;                                    // not found
}
int main() {                                      // program starts here
    int n, i, a[100], key, pos;                   // pos = result of the search
    printf("Enter N: ");                          // ask the user for input
    scanf("%d", &n);                              // read n
    printf("Enter %d elements: ", n);             // ask the user for input
    for (i = 0; i < n; i++) scanf("%d", &a[i]);   // read all n elements into the array
    printf("Enter element to search: ");          // ask the user for input
    scanf("%d", &key);                            // read key
    pos = search(a, n, key);                      // call the search function
    // -1 means not found, otherwise print position
    if (pos != -1) printf("Found at position %d\n", pos + 1);
    else printf("Element not found\n");           // key is not in the array
    return 0;                                     // program ended successfully
}
