/* 중첩 루프를 사용해 다음과 같은 패턴을 출력 */
#include <stdio.h>
int main(void)
{
    char ch = 'A';

    for(int i=0; i<6; i++){
        for(int j=0; j<=i; j++){
            printf("%c ", ch++);
        }
        printf("\n"); 
    }

    return 0;
}