#include<stdio.h>
int main(){
    int a,b;
    printf("enter first no : ");
    scanf("%d",&a);
    printf("enter second no : ");
    scanf("%d",&b);
    int product = 1;
    int i=1;
    while(i<=b){
        product = product * a;
        i++;
    }
    printf("%d",product);
    return 0;
}