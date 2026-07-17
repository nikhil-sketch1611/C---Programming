#include<stdio.h>
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    int c=0;
    while(n!=0){
        n = n/10;
        c++;
    }
    printf("the no is %d digits ",c);
    return 0;
}