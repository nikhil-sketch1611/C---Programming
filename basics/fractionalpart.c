// float number to integer fractional part

#include<stdio.h>
int main(){
    float x;
    printf("Enter a decimal number : ");
    scanf("%f",&x);
    int y ;
    y = x ;
    printf("The fractional part of number is : %f",x-y);
    return 0;
}