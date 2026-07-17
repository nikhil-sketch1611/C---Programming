#include<stdio.h>
int main(){
    printf("enter size of array : ");
    int size ;
    scanf("%d",&size);
    int arr[size];
    int max = -1;
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
        if(max < arr[i]){
            max = arr[i];
        }
    }
    printf("%d",max);
    return 0;
}