/* 사용자에게 두개의 부동소수점 수를 요청하여, 그들의 차를 그들의 곱으로 나눈 결과를 출력하는 프고르ㅐㅁ을 작성 */

#include <stdio.h>
#include <math.h> 
int main(void)
{
    float a, b; 
    float result = 0.0; 

    printf("두 부동소수를 입력하시오  ");
    while(scanf("%f %f", &a, &b))
    {
        result = fabs(a-b) / ( a*b );
        printf("%.3f\n", result);   
        printf("다음 두 수를 입력하시오 ");   
    }
    printf("프로그램이 종료됩니다.\n");
    
    return 0; 

}