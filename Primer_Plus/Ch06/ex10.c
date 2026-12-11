/* 사용자에게 정수로 하한과 상한을 입력하도록 요청하여 하한의 제곱부터 상한의 제곱까지 제곱들의 합을 계산하여 출력*/

#include <stdio.h>

int total_square(int x, int y);

int main(void)
{
    int min, max;

    printf("정수로 하한과 상한을 입력하시오 >> ");
    scanf("%d %d", &min, &max);

    while (min < max)
    {
        printf("%d부터 %d까지, 제곱들의 합은 %d\n",
               min * min, max * max, total_square(min, max));

        printf("정수로 하한과 상한을 입력하시오 >> ");
        scanf("%d %d", &min, &max);
    }

    printf("종료!\n");

    return 0;
}

int total_square(int x, int y)
{
    int result = 0;

    for (int i = x; i <= y; i++)
    {
        result += i * i;
    }

    return result;
}