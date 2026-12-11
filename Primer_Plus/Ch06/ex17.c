#include <stdio.h>
int main(void){
    float money = 1000000;
    int year = 0;
    int out = 100000;
    float percent = 0.08;

    while(money > 0){
        money += money*percent;
        money -= out; 
        year++;
    }

    printf("%d년후 잔고는 %.2f이다.\n", year, money);

    return 0; 
}