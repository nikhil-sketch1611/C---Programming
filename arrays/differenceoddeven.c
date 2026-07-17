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
    int sumodd = 0, sumeven = 0;
    for(int j=0;j<size;j++){
        if(j%2 != 0 ) sumodd = sumodd + arr[j];
        else sumeven = sumeven + arr[j];
    }
    printf("difference between sum of even and odd indices is : \n");
    printf( "%d ",sumeven - sumodd);
    return 0;
}