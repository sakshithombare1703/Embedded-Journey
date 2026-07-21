//2. Average of array element
#include<stdio.h>
int main(){
    int average=0;
    int sum=0;
    int arr[5] = {45, 29, 90, 67, 65};
    for(int i=0; i<5; i++){
        sum = sum + arr[i];
        average = sum/5;
    }
    printf("Average = %d",average);
    return 0;
}