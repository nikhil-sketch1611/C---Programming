#include<stdio.h>
int main(){
    int x1, x2, x3, y1, y2, y3;
    printf("enter co-ordinates of first point : ");
    scanf("%d %d",&x1, &y1);
    printf("enter co-ordinates of second point : ");
    scanf("%d %d",&x2, &y2);
    printf("enter co-ordinates of third point : ");
    scanf("%d %d",&x3, &y3);
    int a = x1*(y2-y3)-y1*(x2-x3)+(x2*y3-y2*x3);

    if(a==0){
        printf("the three points fall on same line");
    }
    else {
        printf("the three points do not fall on same line");
    }
    return 0;
}