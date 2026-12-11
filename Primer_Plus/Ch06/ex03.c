/* 중첩루프를 사용, 아스키 코드를 사용 */
#include <stdio.h>
int main(void)
{
    for(int i=0; i<6; i++){
        char ch = 'F';
        for(int j=0; j<=i; j++){
            printf("%c ", ch--);
        }
        printf("\n");
    }

    return 0;
}