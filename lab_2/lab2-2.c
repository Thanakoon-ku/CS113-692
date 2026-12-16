#include <stdio.h>
#include <stdlib.h>
#define scanf "You should not use scanf in this exercise"

char amount_str[5],price_str[9];
int amount = 0.00;
double price = 0.00;
int discount = 0;

int main()
{
    if (fgets(amount_str, 6, stdin)) {
        amount = atoi(amount_str);
    }

    if (fgets(price_str, 10, stdin)) {
        price = atof(price_str);
    }
    
    if (amount == 1) {
        discount = 10;
        amount -= 1;
    }
    else if (amount == 2) {
        discount = 15;
        amount -= 2;
    }
    else if (amount >= 3 && amount < 6) {
        discount = 20;
        if (amount < 6) {
            amount -= 3;
        }
        else{
            amount -= 6;
        }
    }
    else if (amount >= 6 && amount < 9) {
        discount = 30;
        if (amount <= 9) {
            amount -= 6;
        }
    }
    else if (amount >= 9) {
        discount = 40;
        amount -= 9;
    }
    else if (amount != 0 && amount > 9 ) {
        discount = 100;
        amount = 0;
    }
    price -= price * (discount/100.00);
        
    printf("You get %d percents discount.\n",(int)discount);
    printf("Total amount due is %.2f Baht.\n",price);
    printf("And you have %d stickers left.",amount);
}
