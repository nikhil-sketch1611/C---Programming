#include<stdio.h>
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    int min = 9;
    while(n>0){
        int ld = n%10;
        if(ld<min){
            min = ld;
        }
        n = n/10;
    }
    printf("%d",min);
    return 0;
}