/* 연습문제 09
화씨온도르를 입력받고 세가지 온도를 출력*/

#include <stdio.h>

const double TRANSE_KELVIN = 273.16;
const double TRANS1 = 5.0/9.0;
const double TRANS2 = 32.0;
void Temperatures(double x);

int main(void)
{
    double Fa;
    printf("화씨온도를 입력해주세요 > ");
    while(scanf("%lf", &Fa)){
        Temperatures(Fa);
        printf("다음 화씨 온도를 입력해주세요 > ");
    }
}

void Temperatures(double x){
    double Ca, Ke;
    Ca = TRANS1 * (x - TRANS2);
    Ke = Ca + TRANSE_KELVIN;
    printf("화씨온도 %.2f   섭씨온도 %.2f  절대온도 %.2f\n", x, Ca, Ke);
}