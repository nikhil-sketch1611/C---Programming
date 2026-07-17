#include<stdio.h>
int factorial(int x){
    int a = 1;
    for(int i=1;i<=x;i++){
        a = a*i;
    }
return a;

}
int main(){
    int n;
    printf("enter a no : ");
    scanf("%d",&n);
    int a = 1;
    for(int i=1;i<=n;i++){
        int f = factorial(i);
        printf("factorial of %d is : %d\n",a ,f);
        a++;
    }
    return 0;
}