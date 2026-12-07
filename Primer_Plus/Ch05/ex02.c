/* 연습 2번 문제 
하나의 정수로 시작하여 그보다 10만큼 큰 값 까지의 모든 정수들을 출력하는 프로그램 작성*/

#include <stdio.h>
int main(void)
{
    int n;
    int max = 10;
    printf("입력하라. \n");
    scanf("%d", &n);

    max = n+10;

    while(n <= max){
        printf("%d\n", n);
        n++;
    }

    return 0;
}