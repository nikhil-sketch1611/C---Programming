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
    int totaltriple = 0;
    for(int i=0;i<size;i++){
        for(int j=i+1;j<size;j++){
            for(int k=j+1;k<size;k++){
                if(arr[i] + arr[j] + arr[k] == n){
                    totaltriple++;
                    printf("(%d,%d,%d)\n",arr[i],arr[j],arr[k]);
                }
            }
        }
    }
    printf("%d",totaltriple);
    return 0;
}