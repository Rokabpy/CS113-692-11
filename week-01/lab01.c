#include <stdio.h>
int a;
int main()
{
    int b;
    long c = 1000;
    char d = 'a';
    char name[] = "krich";  // {'k', 'r', 'i', 'c', 'h', '\0'}
    float e = 10.0;
    double f = 100.0;
    unsigned long long g = 10000000;
    printf("%d %d %ld %c %s %f %lf %llu\n", a, b, c, d, name, e, f, g);
    /*
        %d -> int, decimal
        %f -> float
        %ld -> long
        %lf -> long float, double
        %u -> unsigned
        %c -> char
    */

    int sec = 365 * 24 * 60 * 60;
    int multi = sec * 100;
    long long multi2 = sec * 100;
    long long multi3 = (long long)sec * 100;
    printf("%d %d %lld %lld\n", sec, multi, multi2, multi3);

    int a = 1 / 2;
    float a2 = 1.0 / 2;
    printf("%d %f\n", a, a2);

}