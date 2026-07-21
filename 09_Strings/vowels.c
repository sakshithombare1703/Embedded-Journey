//vowels from string
#include<stdio.h>
int main(){
    char str[50];
    int count = 0;
    printf("Enter a string: ");
    fgets(str,50,stdin);
    for(int i=0; str[i] != '\0'; i++){
        if(str[i]=='a'|| str[i]=='A'|| str[i]=='i'|| str[i]=='I'|| str[i]=='o'||str[i]=='O'|| str[i]=='u'||str[i]=='U')
        {
            count++;
        }
    }
    printf("number of vowels:%d ",count);
    return 0;
}