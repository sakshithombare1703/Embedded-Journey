//sorting an array
#include<stdio.h> 
int main(){
    int arr[5];
    int temp;
    printf("Enter any 5 numbers:\n");
    for (int i =0; i<5; i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0; i<5; i++){
        for(int j=i+1; j<5; j++){
            if(arr[i]>arr[j]){
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
            }
            
        }
    }
    printf("Sorted Array:\n");
    for(int i=0; i<5; i++){
        printf("%d\n",arr[i]);
    }
    return 0;
}