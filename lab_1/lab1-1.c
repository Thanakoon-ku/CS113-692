#include <stdio.h>
int main() {
  int computer_time = 785;
  //-------------------

    float day = computer_time / 1440;
    computer_time -= (day * 1440.00);
    float hour = computer_time / 60;
    computer_time -= (hour * 60.00);
    float minute = computer_time;
    printf("It is %d days %d hours and %d minutes.",(int)day,(int)hour,(int)minute);
    return 0;
}
