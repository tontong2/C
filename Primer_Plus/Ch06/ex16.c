#include <stdio.h>
int main(void){
    int money = 100;
    float dap = money;
    float dei = money;
    int year = 0;
    
    while(dei <= dap){
        dei += dei*0.05;
        dap += money*0.1; 
        year++; 
    }

    printf("%d년 후 deirdre은 $%.2f, Daphne는 $%.2f이다.\n", year, dei, dap);
    
    return 0;
}
