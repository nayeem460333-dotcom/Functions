// Program: Count Vowels And Consonants
#include <stdio.h>                                    // standard input/output library (printf, scanf)
#include <ctype.h>                                    // library for tolower()
// pointers let the function return two values
void countVC(char str[], int *vowels, int *consonants) {
    *vowels = 0;                                      // reset vowel count
    *consonants = 0;                                  // reset consonant count
    for (int i = 0; str[i] != '\0'; i++) {            // go through the string until its end
        char ch = tolower(str[i]);                    // convert to lowercase for easy checking
        if (ch >= 'a' && ch <= 'z') {                 // only count letters
            // a, e, i, o, u are vowels
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                (*vowels)++;                          // increase vowel count
            else                                      // otherwise
                (*consonants)++;                      // other letters are consonants
        }
    }
}
int main() {                                          // program starts here
    char str[200];                                    // string to hold the input line
    int v, c;                                         // v = vowels, c = consonants
    printf("Enter a string: ");                       // ask the user for input
    fgets(str, sizeof(str), stdin);                   // read the whole line (spaces allowed)
    countVC(str, &v, &c);                             // pass addresses so the function can fill v and c
    printf("Vowels = %d\nConsonants = %d\n", v, c);   // print both counts
    return 0;                                         // program ended successfully
}
