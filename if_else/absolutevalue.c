#include<stdio.h>
int main(){
    int n ;
    printf("enter a number : ");
    scanf("%d",&n);
    if(n>0){
        printf("absolute value is %d",n);
    }
    else{
        int a = -n;
         printf("absolute value is %d",a);
    }
    return 0;
}