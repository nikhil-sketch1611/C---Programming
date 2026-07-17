#include<stdio.h>
int main(){   
    int marks[10];
    int a ; 
        for(int i=0;i<=9;i++){
            printf("enter value of digit no %d : ",i+1);
            scanf("%d",&marks[i]);
        }
        for(int i=0;i<=9;i++){
            if(marks[i]<35) {
                printf("%d ",i);            }
        }
    return 0;
}