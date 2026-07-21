//reverse digits of num using do while
#include<stdio.h>
int main(){
    int num, digit, reverse = 0;
    printf("Enter a number: ");
    scanf("%d",& num);
    do
    {
        digit = num % 10;
        reverse = reverse * 10 + digit ;
        num = num / 10 ;
    } while (num!=0);
    printf("Reverse of number is: %d ", reverse);
    return 0;
    
}