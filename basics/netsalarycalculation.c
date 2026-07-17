#include<stdio.h>
int main(){
    float a,b,c;
    printf("enter basic salary : ");
    scanf("%f",&a);
    b = a*10/100;
    printf("DA = %.2f",b);
    c = a*5/100;
    printf("\nHRA = %.2f",c);
    float g = a+b+c;
    printf("\nGross salary is : %.2f",g);
    return 0;
}