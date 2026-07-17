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
    int summax = INT_MIN;
    int x;
    for(int i=0;i<n;i++){
        int sum = 0;
        for(int j=0;j<m;j++){
            sum = sum + arr[i][j];
        }
        if(summax < sum){
            summax = sum;
            x = i+1;
        }
    }
    printf("the max sum is : %d\n",summax);
    printf("row no is : %d",x);
    return 0;
}