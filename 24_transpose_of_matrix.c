// Program: Transpose Of Matrix
#include <stdio.h>                                       // standard input/output library (printf, scanf)
// function: t = transpose of a
void transpose(int a[10][10], int t[10][10], int r, int c) {
    for (int i = 0; i < r; i++)                          // loop over rows
        for (int j = 0; j < c; j++) t[j][i] = a[i][j];   // swap row and column index
}
int main() {                                             // program starts here
    int r, c, i, j, a[10][10], t[10][10];                // t stores the transpose
    printf("Enter rows and columns: ");                  // ask the user for input
    scanf("%d %d", &r, &c);                              // read r, c
    printf("Enter matrix elements:\n");                  // ask the user for input
    for (i = 0; i < r; i++)                              // loop over rows
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);   // read each element of the row
    transpose(a, t, r, c);                               // call the function to find the transpose
    printf("Transpose:\n");                              // print heading
    for (i = 0; i < c; i++) {                            // loop over rows of the transpose (= columns of original)
        // print one row of the transpose
        for (j = 0; j < r; j++) printf("%d\t", t[i][j]);
        printf("\n");                                    // new line
    }
    return 0;                                            // program ended successfully
}
