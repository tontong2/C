/* 프로그래밍 연습 01 문제 
분수로 주어지는 시간을 시간 수와 분 수로 변환하는 프로그램
*/

#include <stdio.h>
#define MIN 60

int main(void)
{
    int time, hour, min;

    printf("몇 분인지 입력하시오. \n");
    scanf("%d", &time);
    
    while(time > 0){
        hour = time / MIN;
        min = time % MIN;
        printf("%d 분은 %d시간 %d분입니다.\n", time, hour, min);
        printf("몇 분인지 입력하시오. \n");
        scanf("%d", &time);
    }
    printf("종료!\n");
    return 0;
}