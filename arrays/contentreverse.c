#include<stdio.h>
#include<limits.h>
int main(){
    printf("enter size of array : ");
    int size ;
    scanf("%d",&size);
    int arr[size];
    int brr[size];
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<size;j++){
        brr[j] = arr[size-1-j];
    }
    for(int i=0;i<size;i++){
        printf("%d ",brr[i]);
    }
    return 0;
}