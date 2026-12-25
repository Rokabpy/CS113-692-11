#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SIZE 5

void loop(int arr[], int size){
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void display(int arr[][3], int size_row, int size_column){
    for (int i = 0; i < size_row; i++){
        for (int j = 0; j < size_column; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

int main(void){
    int scores[5] = {10, 20, 40, 90, 65};
    printf("scores[2] = %d\n", scores[2]);
    
    scores[2] = 100; printf("scores[2] = %d\n", scores[2]);

    int a[5] = {1, 2, 3, 4, 5}; printf("a = "); loop(a, SIZE);
    int b[5] = {1, 2};          printf("b = "); loop(b, SIZE);
    int c[5] = {0};             printf("c = "); loop(c, SIZE);
    int d[] = {1, 2, 3};        printf("d = "); loop(d, SIZE);
    int e[5];                   printf("e = "); loop(e, sizeof(a) / sizeof(int));


    char line[100];
    fgets(line, 100, stdin); // 'K', 'r', 'i', 'c', 'h', '\n', '\0'

    int len = strlen(line);
    if (len > 0 && line[len - 1] == '\n'){
        line[len - 1] = '\0';
    }
    printf("!%s!\n", line);


    int table[][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {5, 5, 5},
        {0}
    };
    int size_row = sizeof(table)/sizeof(table[0]);
    int size_column = sizeof(table[0])/sizeof(int);
    display(table, size_row, size_column);

    return 0;
}