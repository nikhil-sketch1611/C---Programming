#include<stdio.h>
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    int a = 1; int b = 1;
    if(n==1 || n==2){
        printf("the  fibbonaci no is : 1");
    }
    else
    {    
        int sum = 0 ; 
        int i = 3;
        while (i<=n){
            sum = a + b;
            a = b; b= sum;
            i++;
        }
        printf("the  fibbonaci no is : %d",sum);
    }
    return 0;
}