/* 연습 문제 03
날 수를 입력 받아 그 값을 주수와 날 수로 변환하는 프로그램을 작성하라*/

#include <stdio.h>
#define WEEK 7

int main(void)
{
    int day, week, input;

    printf("날 수 입력 > ");
    scanf("%d", &input);

    while(input > 0){
        week = input / WEEK;
        day = input % WEEK;

        printf("%d일은 %d주 하고 %d일이다.\n", input, week, day);
        printf("다음 날짜 입력 > ");
        scanf("%d", &input);
    }

    return 0;
   
}