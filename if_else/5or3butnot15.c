#include<stdio.h>
int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    // if(n%5==0 || n%3==0){
    //     if(n%15!=0){
    //         printf("the no is divisible by 5 or 3 but not divisible by 15");
    //     }
    //     else if (n%15==0){
    //         printf("the no is divisible by 5 or 3 but it is divisible by 15");
    //     }
    // }
    // else {
    //     printf("the no is not divisible by 5 or 3");
    // }

    if((n%5==0 || n%3==0) && n%15!=0){
        printf("the no is divisible by 5 or 3 but not divisible by 15");
    }
     else {
        printf("the no is not matching  required condition");
    }
    return 0;
}