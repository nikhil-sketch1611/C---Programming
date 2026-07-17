#include<stdio.h>
int main(){
    printf("enter size of array : ");
    int size ;
    scanf("%d",&size);
    int arr[size];
    int sum = 0;
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
        sum = sum + arr[i];
    }
    printf("the sum of elements of array is : %d",sum);
    return 0;
}