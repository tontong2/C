// 우선순위 테스트 
#include <stdio.h>
int main(void){
    int top, score;
    top = score = -(2+5) * 6 + (4 + 3 * (2 + 3));
    printf("top = %d\n", top);
    return 0;
}


/* 연산과정...
-7 * 6 + (4 + 3 * 5)
-7 * 6 + (4 + 15)
-7 * 6 + 19
-42 + 19 
-23 
*/