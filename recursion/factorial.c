#include<stdio.h>
int  fact(int x){
    if(x==0) return 1;
    return x * fact(x-1);
}
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    int a = fact(n);
    printf("%d",a);
    return 0;
}