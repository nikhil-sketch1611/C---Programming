#include<stdio.h>
int main(){
    int n;
    printf("enter the no : ");
    scanf("%d",&n);
    printf("table of %d is : \n",n);
    for(int i=n;i<=n*10;i=i+n){
        printf("%d ",i);
    }
    return 0;
}