// area of circle  

#include<stdio.h>
int main()
{
    float u;
    printf("enter total no of units : ");
    scanf("%f",&u);
    if(u<0){
        printf("enter a real value above zero");
    }
    else if (u<101){
        printf("electricity bill is : %.2f",50+u*5);
    }
    else if (u<201){
        printf("electricity bill is : %.2f",50+(100*5)+((u-100)*7));
    }
    else{
        printf("electricity bill is : %.2f",50+(100*5)+(100*7)+((u-200)*10));
    }
    
    return 0;
}