//1.sum of total marks using arrays
#include<stdio.h>
int main(){
    int marks[5]={30, 25, 27, 30, 20};
    int i;
    int total_marks = 0;
    for(int i=0; i<5; i++){
    total_marks = total_marks + marks[i];
    
    }
    printf("Total Marks= %d",total_marks);
    
    return 0;
}