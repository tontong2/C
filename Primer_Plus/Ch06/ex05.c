/* 사용자의 입력을 받고 피라미드로 출력 */

#include <stdio.h>
int main(void)
{
    char ch; 
    int n = 0;

    printf("대문자를 입력하시오. > ");
    scanf("%c", &ch);

    n = ch - 'A' + 1;
    
    for(int i=1; i<=n; i++)
    {
        // 왼쪽 공백 출력
        for(int j=0; j<n-i; j++)
        {
            printf(" ");
        }

        // A부터 현재 행 까지 증가
        for(int j=0; j<i; j++)
        {
            printf("%c", 'A'+j);
        }

        // 현재 행의 문자 바로 앞부터 A까지 감소
        for(int j=i-2; j>=0; j--)
        {
            printf("%c", 'A'+j);
        }

        printf("\n");
    }
    return 0;
}