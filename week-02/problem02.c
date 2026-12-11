#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char get_stamp[1002] = "";
    fgets(get_stamp, 1002, stdin); int stamp = atoi(get_stamp);

    char get_price[1000002] = "";
    fgets(get_price, 1000002, stdin); float price = atof(get_price);

    int discountPer, stamp_left;
    float discount;
    if (stamp >= 9) {
        discountPer = 40;
        stamp_left = stamp - 9;
    } else if (stamp >= 6){
        discountPer = 30;
        stamp_left = stamp - 6;
    } else if (stamp >= 3){
        discountPer = 20;
        stamp_left = stamp - 3;
    } else if (stamp >= 2){
        discountPer = 15;
        stamp_left = stamp - 2;
    } else if (stamp >= 1){
        discountPer = 10;
        stamp_left = stamp - 1;
    } else {
        discountPer = 0;
        stamp_left = 0;
    }

    discount = price - (price * (discountPer / 100.0));
    printf("You get %d percents discount.\n", discountPer);
    printf("Total amount due is %.2f Baht.\n", discount);
    printf("And you have %d stickers left.", stamp_left);

    return 0;
}