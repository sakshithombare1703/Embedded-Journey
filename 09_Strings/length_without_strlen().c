//find length without strlen()
#include<stdio.h>
int main(){
    char name[30];
    int counter = 0;
    printf("Enter a sring: ");
    fgets(name,30,stdin);
    for(int i=0;  name[i] != '\n' && name[i] != '\0'; i++){
        counter++;
    }
    printf("Length of string is: %d",counter);
    return 0;
}