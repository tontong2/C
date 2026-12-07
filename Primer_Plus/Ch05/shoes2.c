// 여러개의 신발 사이즈를 인치 단위로 계산하는 프로그램
#include <stdio.h>
#define ADJUST 7.31

int main(void){
    const double SCALE = 0.333; 
    double shoe, foot;

    printf("신발 사이즈      발 길이\n");
    shoe = 3.0;
    while(shoe < 18.5){
        foot = SCALE * shoe + ADJUST;
        printf("%10.1f %15.2f 인치\n", shoe, foot);
        shoe = shoe + 1.0; 
    }
    printf(" 그 신발이 발에 맞으면, 신으세요.\n");
    return 0;
}