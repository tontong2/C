#include <stdio.h>
#include <limits.h>
#include <float.h>
#include <math.h>

void q1();
void q2();
void q3();
void q4();
void q5();

int main(void){
    //q1();
   // q2();
    //q3();
    //q4();
    q5();
    return 0;

}

void q1(){
    
    // 1. 정수 오버플로 실험
    printf("===== 1. Integer Overflow =====\n");

    volatile int a = INT_MAX;
    volatile int b = 1;

    printf("INT_MAX : %d\n", a);
    printf("INT_MAX + 1 : %d\n", a + b);

    // 2. 부동 소수점 오버플로 실험
    printf("\n===== 2. Floating Point Overflow =====\n");

    volatile float c = FLT_MAX;
    volatile float d = 2.0f;

    float overflow = c * d;

    printf("FLT_MAX : %e\n", c);
    printf("FLT_MAX * 2 : %e\n", overflow);
    printf("isinf : %d\n", isinf(overflow)); // 무한대 인지 확인

    
    // 3. 부동 소수점 언더플로 실험
    printf("\n===== 3. Floating Point Underflow =====\n");

    volatile float e = FLT_MIN;
    volatile float f = 0.1f;

    float underflow = e;

    for (int i = 0; i < 20; i++) {
        underflow *= f;
    }

    printf("FLT_MIN : %e\n", e);
    printf("Underflow result : %e\n", underflow);
    printf("Is zero : %d\n", underflow == 0.0f);
}

void q2(){
    int n;
    printf("아스키 코드 값을 입력 > \n");
    scanf("%d", &n);
    printf("%c\n", n);
}

void q3(){
    printf("\a갑작스런 소리에 깜짝 놀라 샐리는 외쳤다,\n");
    printf("\"호박대왕이다!\"\n");
}

void q4(){
    double a = 64.25;
    printf("%f\n", a);
    printf("%e\n", a);
}

void q5(){
    double year = 3.156 * 1e7;
    int age = 26;
    double answer = age * year;
    printf("%f\n", answer);
}