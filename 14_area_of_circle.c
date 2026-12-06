// Program: Area Of Circle
#include <stdio.h>                                      // standard input/output library (printf, scanf)
#define PI 3.14159265                                   // value of pi
float circleArea(float r) { return PI * r * r; }        // function: area = pi x r x r
int main() {                                            // program starts here
    float r;                                            // radius
    printf("Enter radius: ");                           // ask the user for input
    scanf("%f", &r);                                    // read r
    printf("Area of circle = %.2f\n", circleArea(r));   // show area with 2 decimals
    return 0;                                           // program ended successfully
}
