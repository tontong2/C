/* 26개의 원소를 가지는 배열을 만들고 그 배열에 26개의 알파벳 소문자를 저장하는 프로그램 */
#include <stdio.h>
#define SIZE 26

int main(void)
{
    char arr[SIZE];
    char ch = 'a';

    for(int i=0; i<SIZE; i++){
        arr[i] = ch++;
        printf("%c ", arr[i]);
    }

    return 0;
}