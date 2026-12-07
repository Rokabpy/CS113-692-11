#include <stdio.h>
int main()
{
    int amount = 50;
    //-------------------
    int change_1;
    int change_5;
    int change_20;
    int change_50;

    change_50 = amount / 50;
    amount = amount - (change_50 * 50);

    change_20 = amount / 20;
    amount = amount - (change_20 * 20);

    change_5 = amount / 5;
    amount = amount - (change_5 * 5);

    change_1 = amount;

    printf("1: %d\n5: %d\n20: %d\n50: %d", change_1, change_5, change_20, change_50);
    return 0;
}