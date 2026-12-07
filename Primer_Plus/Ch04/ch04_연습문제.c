#include <stdio.h>

void ex01();
void ex02();

int main(void){
    ex02(); 

    return 0;
}

void ex01(){
    char name[10];
    char lastname[10];

    printf("이름과 성을 입력하시오\n");
    scanf("%s %s", name, lastname);
    printf("%s %s\n", lastname, name);

}

void ex02(){
    char name[10] = "name";
    printf("\"%s\"\n", name);
    printf("\"%20s\"\n", name);
    printf("\"%-20s\"\n", name);
    printf("\"%*s\"\n", strlen(name), name);

}

