#include<stdio.h>
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    int sum = 0;
    int i = 1 ;
    while(i<=n){
        if(i%2==0){sum = sum - i;}
        else{sum = sum + i;}
        i++;
    }
    printf("the sum is : %d",sum);
    return 0;
}