#include<stdio.h>

void cube(){

    int num;

    printf("enter a number:");

    scanf("%d",&num);

    printf("cube:%d",num*num*num);

}

int main(){

    cube();

    return 0;

}