#include<stdio.h>
#include<math.h>
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    float root = sqrt(n);
    printf("square root of no is : %.2f \n",root);
    int power = pow(n,2);
    printf("square of no is : %d",power);
    return 0;
}