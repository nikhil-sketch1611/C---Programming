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
        for(int j=0;j<size;j++){
            if(j%2 != 0){
            arr[j] = arr[j]*3;
            }
            else {
            arr[j] = arr[j] / 2;
            }
            printf("%d ",arr[j]);
        }
        
    return 0;
}