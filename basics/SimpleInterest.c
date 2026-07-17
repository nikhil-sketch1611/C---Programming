#include <stdio.h>

int main ()
{

//SI=(P*R*T)/100

float p , r , t , si;
printf("enter principal value : ");
scanf("%f",&p);
printf("enter rate : ");
scanf("%f",&r);
printf("enter time : ");
scanf("%f",&t);
si = p*r*t/100;
printf("simple interest is : %.2f",si);
return 0;
}