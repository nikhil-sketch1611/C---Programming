#include<stdio.h>
void reverse(int arr[] , int a ,int b){
    int i = a;
    int j = b;
    while(i<j){
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    return;
}
int main(){
    printf("enter size of array : ");
    int size ;
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("enter total no of steps : ");
    int k;
    scanf("%d",&k);
    if(k>size) k = k%size;
    reverse(arr,0,size-1);
    reverse(arr,0,k-1);
    reverse(arr,k,size-1);
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]);
    }
    
    return 0;
}