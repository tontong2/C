#include <stdio.h>

void ex01(); 
void ex03();
void ex04();
void ex05();
void ex06();
void ex07();
void ex08();
void deny();
void jolly();
void ic();
void br();
void smile();
void one_three();
void two();

int main(void){
    ex01();
    ex03();
    ex04();
    ex05();
    ex06();
    ex07();
    ex08();

    
}

void ex01(){
    printf("Gustav Mahler\n");
    printf("Gustav\nMahler\n");
    printf("Gustav");
    printf(" Mahler\n");
    
}

void ex03(){
    int age = 27;
    int day = age*365;
    printf("나이는 %d, %d일 째\n", age, day);
    
}


void jolly(){
    printf("For he's a jolly good fellow!\n");
}

void deny(){
    printf("Which nobody can deny!\n");
}


void ex04(){
    jolly();
    jolly();
    jolly();
    deny();
} 

void br(){
    printf("Brazil, Russia");
}

void ic(){
    printf("India, China");
}

void ex05(){
    br();
    printf(", ");
    ic();
    printf("\n");
    ic();
    printf("\n");
    br();
    printf("\n");
}

void ex06(){
    int toes;
    toes = 10; 
    int to_2 = toes * 2;
    int to_3 = toes*toes;
    printf("%d %d %d\n", toes, to_2, to_3);
}

void smile(){
    printf("Smile!");
}

void ex07(){
    smile(); smile(); smile();
    printf("\n");
    smile(); smile();
    printf("\n");
    smile();
    printf("\n");
}

void two(){
    printf("two\n");
}

void one_three(){
    printf("one\n");
    two();
    printf("three\n");
}

void ex08(){
    printf("starting now : \n");
    one_three();
    printf("done!\n");
}
