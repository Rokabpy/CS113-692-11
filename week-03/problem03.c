#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b){
    int temp;
    while (b != 0){
        temp = b;
        b = a % b;
        a = temp;
    }
    return abs(a);
}

int main(){
    int a, b, value_gcd;
    char get_a[8], get_b[8];
    fgets(get_a, 8, stdin);
    fgets(get_b, 8, stdin);
    a = atoi(get_a);
    b = atoi(get_b);
    value_gcd = gcd(a, b);
    a = a / value_gcd;
    b = b / value_gcd;
    printf("= %d/%d", a, b);
    return 0;
}