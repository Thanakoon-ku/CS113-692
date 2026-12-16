#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
    
    int fifty_b = amount / 50;
    amount -= fifty_b * 50;
    int twenty_b = amount / 20;
    amount -= twenty_b * 20;
    int five_b = amount / 5;
    amount -= five_b * 5;
    int baht = amount;
    printf("1: %d\n5: %d\n20: %d\n50: %d",baht,five_b,twenty_b,fifty_b);




  return 0;
}
