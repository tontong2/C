/* 한 라인을 입력 일고 그것을 거꾸로 출력 */
#include <stdio.h>
#include <string.h>
int main(void)
{
    char str[50];

    printf("입력하시오 >> ");
    fgets(str, sizeof(str), stdin);

    for(int i=strlen(str)-1; i>=0; i--)
    {
        printf("%c ", str[i]);
    }

    printf("\n");
    
    return 0;
}