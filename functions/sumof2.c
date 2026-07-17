#include<stdio.h>
int add(int x, int y){
    return x+y;
}
int main(){
    int a, b;
    printf("enter a no : ");
    scanf("%d",&a);
    printf("enter another no : ");
    scanf("%d",&b);
    int sum = add(a,b);
    printf("%d",sum);
    return 0;
}