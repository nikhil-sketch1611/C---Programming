#include<stdio.h>
void reverse(int arr[],int a, int b){
    int i =a ;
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
    int arr[7] = {1,2,3,4,5,6,7};
    reverse(arr , 2 , 4);
    for(int i=0;i<7;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}