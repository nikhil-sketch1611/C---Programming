#include<stdio.h>
int main(){
    int y ;
    printf("enter the year : ");
    scanf("%d",&y);
    if (y%4==0){
        printf("the year %d is a leap year ",y);
    }
    else{
        printf("the year %d is not a leap year ",y);
    }
    return 0;
}