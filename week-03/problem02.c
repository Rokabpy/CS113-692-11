<<<<<<< HEAD
#include <stdio.h>
#include <stdlib.h>

int gcd(long long a, long long b){
    long long temp;
    while (b != 0){
        temp = b;
        b = a % b;
        a = temp;
    }
    return llabs(a);
}

int main(){
    long long a, b;
    int value_gcd, value_lcm;
    char get_a[17], get_b[17];
    fgets(get_a, 17, stdin);
    fgets(get_b, 17, stdin);
    a = atoll(get_a);
    b = atoll(get_b);

    value_gcd = gcd(a, b);
    if (value_gcd == 0){
        value_lcm = 0;
    } else {
        value_lcm = llabs(a / value_gcd * b);
    }

    printf("GCD: %lld\nLCM: %lld\n", value_gcd, value_lcm);

    return 0;
=======
#include <stdio.h>
#include <stdlib.h>

int gcd(long long a, long long b){
    long long temp;
    while (b != 0){
        temp = b;
        b = a % b;
        a = temp;
    }
    return llabs(a);
}

int main(){
    long long a, b;
    int value_gcd, value_lcm;
    char get_a[17], get_b[17];
    fgets(get_a, 17, stdin);
    fgets(get_b, 17, stdin);
    a = atoll(get_a);
    b = atoll(get_b);

    value_gcd = gcd(a, b);
    if (value_gcd == 0){
        value_lcm = 0;
    } else {
        value_lcm = llabs(a / value_gcd * b);
    }

    printf("GCD: %lld\nLCM: %lld\n", value_gcd, value_lcm);

    return 0;
>>>>>>> 86872ac (lab03 complete)
}