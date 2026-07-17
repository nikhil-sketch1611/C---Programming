#include<stdio.h>
int min(int x , int y){
    int minimum ;
    if(x<y) minimum = x;
    else minimum = y;
return minimum;
}
void hcf(int x , int y){
    int factor;
    for (int i=1;i<=min(x,y);i++){
        if(x%i==0 && y%i==0 ){
            factor = i;
        }
    }
    printf("the greatest common divisor is : %d",factor);
    return ;
}
int main(){
    int n , m;
    printf("enter 1st no : ");
    scanf("%d",&n);
    printf("enter 2nd no : ");
    scanf("%d",&m);
    hcf(n,m);
    return 0;
}