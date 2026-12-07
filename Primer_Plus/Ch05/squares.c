// c는 제곱 함수를 제공하지 않기에 곱샘 연산자를 사용해 제곱표를 만들 수 있다.
// 처음부터 20까지의 제곱표를 만다는 프로그램

#include <stdio.h>
int main(void){
    int num = 1; 
    while(num < 21){
        printf("%4d %6d\n", num, num*num);
        num = num + 1;
    }

    return 0;
}