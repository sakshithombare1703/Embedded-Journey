//printing string 
#include<stdio.h>
int main(){
    char name[20];
    printf("Enter your name: ");
    fgets("%s",name,20,stdin);
    printf("Heloo %s",name);
    return 0;
}