#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char get_a[12], get_b[12], get_c[12];
    float a, b, c;
    fgets(get_a, 12, stdin); a = atof(get_a);
    fgets(get_b, 12, stdin); b = atof(get_b);
    fgets(get_c, 12, stdin); c = atof(get_c);

    if (b > c){
        float temp;
        temp = c;
        c = b; b = temp;
    }

    if (a > b){
        float temp;
        temp = b;
        b = a; a = temp;
    }

    if (b > c){
        float temp;
        temp = c;
        c = b; b = temp;
    }

    if (a + b <= c || a <= 0 || b <= 0 || c <= 0){
        printf("invalid");
    } else if (a == b && b == c){
        printf("equilateral");
    } else if (a != b && b != c){
        printf("scalene");
    } else {
        printf("isosceles");
    }

    return 0;
}