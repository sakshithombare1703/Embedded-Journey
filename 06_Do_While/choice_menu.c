// choice based menu using do while loop
#include<stdio.h>
int main(){
    int choice;
    do
    {
        printf("1.Play Game \n");
        printf("2.Settings\n");
        printf("3.Exit\n");
        
        printf("Enter Your Choice: ");
        scanf("%d",& choice);

    } 
        while (choice != 3);
        printf("Program Ended\n");
return 0;
    
}