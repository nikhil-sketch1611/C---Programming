#include<stdio.h>
int power(int x, int y){
    if(y==0) return 1;
    int a = power(x,y/2);
    if(y%2==0){
    return a * a;
    }
    else return a * a * x;
}
int main(){
    int a , b;
    printf("enter base : ");
    scanf("%d",&a);
    printf("enter power : ");
    scanf("%d",&b);
    int ans = power(a,b);
    printf("%d",ans);
    return 0;
}