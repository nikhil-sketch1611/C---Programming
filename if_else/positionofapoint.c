#include<stdio.h>
int main(){
    int x, y;
    printf("enter co-ordinates of a line : ");
    scanf("%d %d",&x, &y);
    if (x!=0 && y==0){
        printf("the point is on x axis");
    }
    else if (x==0 && y!=0){
        printf("the point is on y axis");
    }
    else if (x!=0 && y!=0){
        printf("the point lies in free space");
    }
    else{
        printf("the point is on origin");
    }
    return 0;
}