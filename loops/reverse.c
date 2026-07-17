#include<stdio.h>
int main(){
    int n , ld;
    printf("enter a no : ");
    scanf("%d",&n);
    int rev = 0;
    while(n>0){
        ld = n%10;
        rev = rev*10;
        rev = rev + ld;
        n = n/10;
    }
    printf("%d",rev);
    return 0;
}