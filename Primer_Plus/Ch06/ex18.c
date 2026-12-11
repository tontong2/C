#include <stdio.h>
int main(void){
    int friend = 5;
    int Dunbar = 150;
    int weeks = 1; 

    while(friend < Dunbar){
        friend -= weeks;
        friend *= 2; 
        printf("%d번째 주의 친구 수 : %d\n", weeks++, friend);
    }

    printf("마지막! %d\n", friend);

    return 0;
}