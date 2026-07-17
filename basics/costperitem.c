#include<stdio.h>
int main() 
{
   int c ;
   printf("total no of items : ");
   scanf("%d",&c);
   float x;
   printf("total cost : ");
   scanf("%f",&x);
   char ch = '$';
   float y = x/c;
   printf("cost per item : %f %c", y, ch);
  
return 0;
}