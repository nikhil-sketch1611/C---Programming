#include<stdio.h>
int fib(int x){
    if(x==1 || x==2)return 1;
    int a = fib(x-1) + fib(x-2);
    return a;
}
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
    int f = fib(i);
    printf("%d ",f);
    }
    return 0 ; 
}