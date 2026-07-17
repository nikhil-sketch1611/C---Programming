#include<stdio.h>

int main (){

    float r ;
    printf("Enter radius : ");
    scanf("%f",&r);
    float pi = 3.1415;
    float v = 4*pi*r*r*r/3 ;
    printf("Volume of sphere is %f",v);
    printf(" m^3");

    return 0;
}