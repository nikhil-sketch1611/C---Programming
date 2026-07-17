#include<stdio.h>
#include<limits.h>
int main(){
    int n, m ;
    printf("enter rows : ");
    scanf("%d",&n);
    printf("enter columns : ");
    scanf("%d",&m);
    printf("enter matrix  : ");
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    int max1 = 0;
    int x = 0;
    for(int i=0;i<n;i++){
        int a = 0;
        for(int j=0;j<m;j++){
            if(arr[i][j]==1)
            a++;
        }
        if(max1<a){
        max1 = a;
        x = i+1;
        }
    }
    printf("%d\n",max1);
    printf("the row with most no of 1 is : %d",x);
    return 0;
}