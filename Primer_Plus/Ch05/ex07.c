/* 연습문제 07 float의 세제곱 출력*/
#include <stdio.h> 
int main(void)
{
    float n;
    printf("실수를 입력하시오 > ");
    scanf("%f", &n);
    printf("%.2f의 세제곱은 > %.2f\n", n, n*n*n);
    return 0;
}