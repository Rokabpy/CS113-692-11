#include <stdio.h>
#include <stdlib.h>

int main(){
    // '\0'
    char input[20] = "";
    /* atoi = array to int
       atol = array to long
       atof = array to float
       atoll = array to long long
    */
    printf("Enter age: "); fgets(input, 20, stdin); int age = atoi(input);
    printf("age is %d\n", age);

    printf("getchar: "); char c = getchar();
    printf("char is %c\n", c);

    printf("first char: "); char a = getchar();
    getchar();
    printf("second char: "); char b = getchar();
    printf("a = %d, b = %d\n", a, b);


    int found = 0; // 0, 0.0, '\0' = False, Other = True
    printf("%d\n", found <= 1);
    /* <, >, >=, <=, !=, ==
       &&, ||, !found*/
    if (found){
        printf("found is True");
    } else if (found < 1) {
        printf("found is 2 True");
    } else {
        printf("found is False");
    }

    int i = 0;
    while (i < 10){
        printf("%d\n", i);
        i++;
    }

    for (int j = 0; j < 10; j++){
        printf("%d\n", j);
    }

    char line[20];
    while (1) {
        fgets(line, 20, stdin);
        int b = atoi(line);
        if (b == 0){
            break;
        }
    }

    return 0;
}