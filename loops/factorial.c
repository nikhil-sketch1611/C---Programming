#include<stdio.h>
int main(){
    int n; 
    printf("enter a no : ");
    scanf("%d",&n);
    int fac = 1;
    int i = 1;
    while(i<=n){
        fac = fac * i;
        i++;
    }
    printf("factorial of %d is : %d",n,fac);
    return 0;
}