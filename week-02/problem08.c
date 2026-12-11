#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define scanf "You should not use scanf in this exercise"

int main(){
    char get_size[4], get_pep[4], get_cheese[4], get_mush[4];
    double price, cost, area, extracost, diameter;

    printf("Welcome to My Pizza Shop!!\n");
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
    printf("Enter pizza size (1=s, 2=m, or 3=l): "); fgets(get_size, 4, stdin); int size = atoi(get_size);
    printf("Extra pepperoni? (1=yes, 0=no): "); fgets(get_pep, 4, stdin); int pep = atoi(get_pep);
    printf("Extra cheese? (1=yes, 0=no): "); fgets(get_cheese, 4, stdin); int cheese = atoi(get_cheese);
    printf("Extra mushroom? (1=yes, 0=no): "); fgets(get_mush, 4, stdin); int mush = atoi(get_mush);
    printf("~~~~~~~~~~~~~~~~~~~~~~~~~~\n");

    if (size == 1){
        diameter = 10.0;
    } else if (size == 2){
        diameter = 16.0;
    } else if (size == 3){
        diameter = 20.0;
    }

    extracost = 0;
    if (pep == 1){
        extracost = extracost + 0.5;
    }
    if (cheese == 1){
        extracost = extracost + 0.25;
    }
    if (mush == 1){
        extracost = extracost + 0.30;
    }

    area = M_PI * (diameter * diameter / 4);
    cost = 5 + (2 * area) + (extracost * area);
    price = 1.5 * cost;
    printf("Your order costs %.2lf baht.\n", price);
    printf("Thank you.");
    return 0;
}
