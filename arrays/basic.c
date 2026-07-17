#include<stdio.h>
int main(){   
    int n;
    printf("enter a no b/w 1 to 5 : ");
    scanf("%d",&n);
    int arr[5];
    for(int i=0;i<=4;i++){
        printf("enter value of digit no %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("\nthe value of digit no %d is : %d",n, arr[n-1]);
    return 0;
}