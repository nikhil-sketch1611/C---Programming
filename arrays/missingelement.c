#include<stdio.h>
#include<stdbool.h>
int main(){
    printf("enter size of array : ");
    int size ;
    scanf("%d",&size);
    int arr[size];
    for(int i=0;i<size;i++){
        printf("enter digit no %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int x;
    printf("enter no you need to find : ");
    scanf("%d",&x);
    bool flag = false;
    int idx = 0;
    for(int i=0;i<size;i++){
        if(arr[i] == x) {
            flag = true;
            idx = i;
            break;
        }
    }
    if(flag = false ) printf("array does not contain the no %d",x);
    else printf("the array contains the no %d at index %d",x,idx);
    return 0;
}