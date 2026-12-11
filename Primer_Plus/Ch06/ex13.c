/* 8개의 원소를 가진 int형 배열을 만들어서 2의 n으로 그 배열의 원소를 설정*/
#include <stdio.h>
int square(int n);
int main(void)
{
    int arr[9];
    int n = 2;
    int idx = 0;

    for(int i=1; i<=8; i++)
    {
        arr[i-1] = square(i);
    }

    do{
        printf("%d\n", arr[idx++]);
    }while(idx < 8);
    
    return 0;
}

// 2의 n승 구하기
int square(int n)
{
    int result = 1;
    for(int i=0; i<n; i++){
        result *= 2;
    }
    
    return result;
}