#include<stdio.h>
#include<limits.h>
int main(){
    printf("enter size of array : ");
    int size ;
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int max = INT_MIN;
    int smax = INT_MIN;
    for(int i=0;i<size;i++){
        if(max<arr[i]){
            max = arr[i];
        }
    }
    for(int i=0;i<size;i++){
        if(smax < arr[i] && arr[i]!=max){
            smax = arr[i];
        }
    }
    printf("%d",smax);
    return 0;
}