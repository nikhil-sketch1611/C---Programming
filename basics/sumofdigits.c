#include<stdio.h>
int main(){
    int num , original , sum ;
    printf("enter a 3 digit no : ");
    scanf("%d",&num);
    original = num ;
    sum = (num%10)+((num/10)%10)+(num/100);
    printf("the sum of digits of %d is %d",original,sum);
    return 0; 
}