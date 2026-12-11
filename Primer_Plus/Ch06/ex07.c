/* 단어를 읽어서 문자 배열에 저장하고, 그것을 거꾸로 출력하는 프로그램을 작성 */
#include <stdio.h>
#include <string.h>
int main(void)
{
    char ch[40];

    printf("단어를 입력하시오. ");
    scanf("%s", ch);

    for(int i=strlen(ch); i>=0; i--){
        printf("%c", ch[i]);
    }

    printf("\n");
    return 0;
}