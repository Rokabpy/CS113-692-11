#include <stdio.h>
#include <math.h>

int a = 100;

int add(int a, int b){
    int result = a + b;
    return result;
}
void printLine(int a);

// int factorial(int a){
//     int result = 1;
//     for (int i = 1; i <= a; i++){
//         result *= i;
//     }
//     return result;
// }

int factorial(int n){ // Recursive
    if (n <= 1){
        return 1;
    }
    return n * factorial(n-1);
}

int main(){
    int a = 3;
    int x = add(a, 4);
    printLine(20);
    printf("a = %d, x = %d\n", a, x);
    printLine(10);
    printf("%d\n", factorial(30));
}

void printLine(int n){
    for (int i = 0; i < n; i++){
        printf("-");
    }
    printf("\n");
}