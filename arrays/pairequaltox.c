#include<stdio.h>
int main(){
    int size , n;
    printf("enter size of array : ");
    scanf("%d",&size);
    printf("enter a no : ");
    scanf("%d",&n);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int totalpairs = 0;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            if(arr[i] + arr[j] == n){
                totalpairs++;
                printf("(%d,%d)\n",arr[i],arr[j]);
            }
        }
    }
    printf("total no of pairs : %d",totalpairs);
    return 0;
}