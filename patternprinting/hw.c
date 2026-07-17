#include<stdio.h>
int main(){
    int n;
    printf("enter no of rows : ");
    scanf("%d",&n);
    for(int g=1;g<=n;g++){
        printf("%d ",g);
    }
    for(int h=n-1;h>=1;h--){
        printf("%d ",h);
    }
    printf("\n");
    int nst = 1; 
    int nsp = n-1;
    for(int i=1;i<=n;i++){
        int a =1;
        for(int j=1;j<=nsp;j++){
            printf("%d ",a);
            a++;
        }
        for(int k=1;k<=nst;k++){
            printf("  ");
        }
        for(int j=1;j<=nsp;j++){
            printf("%d ",a-1);
            a--;
        }
        nsp--;
        nst+=2;
        printf("\n");
    }
    return 0;
}