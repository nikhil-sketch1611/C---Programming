#include<stdio.h>
int factorial(int x){
    int fact = 1; 
    for(int i=1;i<=x;i++){
        fact = fact * i;
    }
    return fact;
}
int main(){
    int n,r;
    printf("enter n : ");
    scanf("%d",&n);
    printf("enter r : ");
    scanf("%d",&r);
    int nf = factorial(n);
    int rf = factorial(r);
    int nrf = factorial(n-r);
    int ncr = nf / (nrf * rf);
    int npr = nf / nrf;
    printf("total combinations = %d\n",ncr);
    printf("total permutations = %d",npr);
    return 0;
}