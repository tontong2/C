/* 8개의 정수를 읽어 배열에 저장하고, 역순으로 출력하는 프로그램을 작성하라 */
#include <stdio.h>
#include <string.h>
int main(void)
{
    int arr[10];

    printf("정수 8개를 입력하시오 >> ");

    for(int i=0; i<8; i++){
        scanf("%d", &arr[i]);
    }

    for(int i=7; i >= 0; i--){
        printf("%d\n", arr[i]);
    }
    
    return 0;
}