#include<stdio.h>
int main(){
    int n , ld; 
    printf("enter a no : ");
    scanf("%d",&n);
    int sum =0;
    while (n!=0){
        ld = n%10;
        sum = sum + ld;
        n = n/10;
    }
    printf("sum of digits is : %d",sum);
    return 0;
}