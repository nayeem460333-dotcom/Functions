// Program: Student Grade
#include <stdio.h>                             // standard input/output library (printf, scanf)

char *getGrade(float marks) {                  // function: returns the grade as text
    if (marks >= 80) return "A+";              // 80 and above -> A+
    else if (marks >= 75) return "A";          // 75 to 79 -> A
    else if (marks >= 70) return "A-";         // 70 to 74 -> A-
    else if (marks >= 65) return "B+";         // 65 to 69 -> B+
    else if (marks >= 60) return "B";          // 60 to 64 -> B
    else if (marks >= 55) return "B-";         // 55 to 59 -> B-
    else if (marks >= 50) return "C+";         // 50 to 54 -> C+
    else if (marks >= 45) return "C";          // 45 to 49 -> C
    else if (marks >= 40) return "D";          // 40 to 44 -> D
    else return "F";                           // below 40 -> F
}

int main() {                                   // program starts here
    float marks;                               // marks may have decimals
    printf("Enter marks (0-100): ");           // ask the user for input
    scanf("%f", &marks);                       // read marks
    if (marks < 0 || marks > 100) {            // marks must be between 0 and 100
        printf("Invalid marks\n");             // show error message
        return 0;                              // stop the program here (invalid input)
    }
    printf("Grade = %s\n", getGrade(marks));   // print the grade
    return 0;                                  // program ended successfully
}
