/* 욘습문제 06
20일이 지났을때 모두 얼마를 받게 되는지 입력날짜를 받아서 급여를 계산
디만 정수들의 제곱의 합으로 계산 */

#include <stdio.h>
int main(void)
{
    int days; 
    int money = 1; 
    int total = 0;

    printf("몇일 까지 급여를 계산할까요? >  ");
    scanf("%d", &days);

    while(days > 0){
        total += money * money;
        printf("%d일째의 급여 합산 > %d\n", money, total);
        money++;
        days--;
    }
    
    return 0;
}