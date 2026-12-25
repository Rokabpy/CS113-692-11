<<<<<<< HEAD
#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    char get_n[12];
    fgets(get_n, 12, stdin);
    n = atoi(get_n);
    
    for (n ; n >= 0 ; n--){
        printf("%d\n", n);
    }
    return 0;
=======
#include <stdio.h>
#include <stdlib.h>

int main(){
    int n;
    char get_n[12];
    fgets(get_n, 12, stdin);
    n = atoi(get_n);
    
    for (n ; n >= 0 ; n--){
        printf("%d\n", n);
    }
    return 0;
>>>>>>> 86872ac (lab03 complete)
}