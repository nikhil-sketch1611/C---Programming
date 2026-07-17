#include<stdio.h>
void pf(int x ){
    printf("the prime factors of this no is : ") ;
    for (int i=2;i<=x;i++){
        if (x%i==0){
            int isprime = 1;
            for(int j=2;j<i;j++){
                if(i%j==0){
                    isprime = 0;
                    break;
                }
            }
                if (isprime){
                printf("%d, ",i);
            }
        }
    }
    return  ;
}
int main(){
    int n;
    printf("enter a positive no : ");
    scanf("%d",&n);
    pf(n);
    return 0 ;
}