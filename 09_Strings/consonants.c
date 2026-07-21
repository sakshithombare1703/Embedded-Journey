//consonents from string
#include<stdio.h>
int main(){
    char str[23];
    int count = 0;
    printf("Enter a string: ");
    fgets(str,23,stdin);
    for(int i=0; str[i] != '\0'; i++){
        if((str[i]>='A' && str[i]>='Z')||(str[i]>='a' && str[i]>='z'))
            if(str[i]!='a' && str[i]!='A' && str[i]!='e' && str[i]!='E' &&str[i]!='i' &&str[i]!='I' &&str[i]!='o' &&str[i]!='O' &&str[i]!='U' &&str[i]!='u' )
            {
                count++;

        }
    }
    printf("Number of consonants:%d",count);
    return 0;
}