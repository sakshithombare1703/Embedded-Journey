//calculate simple rate
#include <stdio.h>
float simple_interest(float p, float r, float t){
    return (p*r*t)/100;
}
int main(){
    printf("Simple interst: %f",simple_interest(5000,5,2));
    return 0;
}