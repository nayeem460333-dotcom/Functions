// Program: Multiply Two Matrices
#include <stdio.h>                                    // standard input/output library (printf, scanf)
// function: P = A x B
void multiply(int A[10][10], int B[10][10], int P[10][10], int r1, int c1, int c2) {
    for (int i = 0; i < r1; i++)                      // loop over rows of A
        for (int j = 0; j < c2; j++) {                // loop over columns of B
            P[i][j] = 0;                              // start this cell of the product at 0
            for (int k = 0; k < c1; k++)              // multiply row of A with column of B
                P[i][j] += A[i][k] * B[k][j];         // add (row element x column element)
        }
}
int main() {                                          // program starts here
    // P stores A x B
    int r1, c1, r2, c2, i, j, A[10][10], B[10][10], P[10][10];
    printf("Enter rows and columns of matrix A: ");   // ask the user for input
    scanf("%d %d", &r1, &c1);                         // read r1, c1
    printf("Enter rows and columns of matrix B: ");   // ask the user for input
    scanf("%d %d", &r2, &c2);                         // read r2, c2
    if (c1 != r2) {                                   // columns of A must equal rows of B
        // show error message
        printf("Multiplication not possible (columns of A must equal rows of B)\n");
        return 0;                                     // stop the program here (invalid input)
    }
    printf("Enter matrix A:\n");                      // ask the user for input
    for (i = 0; i < r1; i++)                          // loop over rows of A
        // read each element of A
        for (j = 0; j < c1; j++) scanf("%d", &A[i][j]);
    printf("Enter matrix B:\n");                      // ask the user for input
    for (i = 0; i < r2; i++)                          // loop over rows of B
        // read each element of B
        for (j = 0; j < c2; j++) scanf("%d", &B[i][j]);
    multiply(A, B, P, r1, c1, c2);                    // call the function to multiply the matrices
    printf("Product:\n");                             // print heading
    for (i = 0; i < r1; i++) {                        // loop over rows of A
        // print one row of the product
        for (j = 0; j < c2; j++) printf("%d\t", P[i][j]);
        printf("\n");                                 // new line
    }
    return 0;                                         // program ended successfully
}
