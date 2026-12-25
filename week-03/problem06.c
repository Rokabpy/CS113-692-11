#include <stdio.h>
#include <stdlib.h>

int line(int n){
    for (int i = 1; i <= n; i++){
        printf("*");
    }
}

int inside(int n){
    for (int i = 1; i <= n; i++){
        if (i == 1 || i == n){
            printf("*");
        } else {
            printf(" ");
        }
    }
}

int space(int n){
    for (int i = 1; i < n; i++){
        printf(" ");
    }
}

int main(){
    char get_x[12], get_y[12];
    int x, y;
    fgets(get_x, 12, stdin);
    fgets(get_y, 12, stdin);
    x = atoi(get_x);
    y = atoi(get_y);

    line(x); printf("\n");
    for (int i = 2; i < y; i++){
        if (i == y - 1){
            space(i);
            inside(x);
        } else {
            space(i);
            inside(x);
            printf("\n");
        }
    }
    printf("\n"); space(y); line(x);
    return 0;
}