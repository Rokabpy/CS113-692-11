#include <stdio.h>
#include <stdlib.h>

int main() {
    char get_num[12];
    fgets(get_num, 12, stdin);
    int num;
    num = atoi(get_num);

    printf("Binary number of %d is %d%d%d%d.",num, num >> 3 & 1, num >> 2 & 1, num >> 1 & 1, num & 1) ;     
    return 0;
}