#include<stdio.h>
int main(){
    printf("enter size of array : ");
    int size ;
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i] == arr[j]){
                printf("%d\n",arr[j]);
            }
        }
    }
    return 0;
}