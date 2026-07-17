#include<stdio.h>
int stair(int x){
    if(x==1 || x==2) return x;
    return stair(x-1) + stair(x-2);
}
int main(){
    int n;
    printf("enter no of stairs : ");
    scanf("%d",&n);
    int s = stair(n);
    printf("total ways to climb stairs is : %d",s);
    return 0;
}