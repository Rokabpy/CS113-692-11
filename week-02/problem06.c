#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main() {
    char get_char = getchar();
    int ascii_char = get_char;
    /* a, z = 97, 122
       A, Z = 65, 90
       0, 9 = 48, 57
    */
    if (ascii_char >= 97 && ascii_char <= 122){
        printf("lower case");
    } else if (ascii_char >= 65 && ascii_char <= 90){
        printf("upper case");
    } else if (ascii_char >= 48 && ascii_char <= 57){
        printf("digit");
    } else {
        printf("others");
    }
    
    return 0;
}