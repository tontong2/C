/* 정수, 정수의 제곱, 정수의 세제곱이 나란히 표시되는 표를 출력 */

#include <stdio.h>
int main(void)
{
    int start, end; 

    printf("시작하는 수와 종료할 수를 정수로 입력하시오 >> ");
    scanf("%d %d", &start, &end);

    printf("%s %5s %5s\n", "정수", "제곱", "세제곱");

    for(int i=start; i<=end; i++){
        int cube = 1; 

        // 세제곱 
        for(int j=0; j<3; j++){
            cube *= i;
        }

        printf("%d %5d %5d\n", i, i*i, cube);
    }

    return 0;
    

}