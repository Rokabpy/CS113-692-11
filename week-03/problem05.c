#include <stdio.h>
#include <stdlib.h>

int main() {
    char get_N[5], charec;
    int N, code;
    fgets(get_N, 5, stdin);
    N = atoi(get_N);

    if (N <= 0 || N > 26){
        printf("-");
    } else {
        for (int i = N-1 + (int)'a'; i >= (int)'a'; i--) {
            charec = (char)i;
            if (N == 1){
                printf("%c", charec);
            } else {
            printf("%c-", charec);
            }
        }

        for (int i = 1; i <= N-1; i++) {
            code = i + (int)'a';
            charec = (char)code;
            if (i == N-1){
                printf("%c", charec);
            } else {
            printf("%c-", charec);
            }
        }
    }

    return 0;
}