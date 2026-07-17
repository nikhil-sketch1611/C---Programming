#include<stdio.h>
int main(){
    int n,m;
    printf("enter no of rows : ");
    scanf("%d",&n);
    printf("enter no of columns : ");
    scanf("%d",&m);
    for (int i=1;i<=n;i++){
        int a = 64 + m;
        for (int j=65;j<=a;j++){
             printf("%c ",j);
        }
        printf("\n");
    } 
    return 0;
}