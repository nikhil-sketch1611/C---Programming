#include<stdio.h>
int main(){
    int n,a,d;
    printf("enter first term : ");
    scanf("%d",&a);
    printf("enter common difference : ");
    scanf("%d",&d);
    printf("enter total no in ap : ");
    scanf("%d",&n);
    int an = a+(n-1)*d;
    for(int i=a;i<=an;i=i+d){
        printf("%d ",i);
    }
    return 0;
}