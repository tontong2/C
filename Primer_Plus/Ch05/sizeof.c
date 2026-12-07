// sizeof 연산자를 사용해 크기를 알아보기
// c99 의 %z연산자를 사용 -> %zd가 지원되지 않으면 ^%u나 %lu를 사용
#include <stdio.h>
int main(void){
    int n = 0;
    size_t intsize;
    intsize = sizeof(int);
    printf("n = %d, n은 %zd바이트이다; 모든 int형 값은 %zd바이트이다.\n", n, sizeof n, intsize);
    return 0;

    // n은 0을 가지지만 sizeof n을 하면 n의 데이터형의 크기를 반환한다.
    // size_t는 부호없는 정수형으로 int와 동일한 크기를 가진다. 
}