/* 다음과 같은 두 개의 무한 수열이 있다고 가정하자 
사용자가 지정하는 항 수 한계까지 두 수열의 누계를 계산하는 프로그램 작성*/

#include <stdio.h>
double one(int x);
double two(int x);
int main(void)
{
    int limit;
    double result = 0.0; 

    printf("마지막 항 수를 입력하세요 >> ");

    while(scanf("%d", &limit) == 1 && limit > 0)
    {
        printf("%d까지의 수열의 각 누계는 %lf %lf\n", limit, one(limit), two(limit));
        printf("마지막 항 수를 입력하시오 >> "); 
    }

    printf("종료!\n");
    
    return 0;
}

double one(int x)
{
    double result = 0.0;
    for(float i=1.0; i<=x; i=i+1.0){
        result += 1.0/i;
    }
    return result;
}

double two(int x)
{
    double result = 0.0;
    for(float i=1.0; i<=x; i=i+1.0){
        if((int)i % 2 == 0){
            result -= 1.0/i;
        }
        else{
            result += 1.0/i;
        }
    }
    return result;
}