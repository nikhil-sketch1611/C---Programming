#include<stdio.h>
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
    int l1, r1, l2, r2;
    printf("enter coordinates of first point : ");
    scanf("%d%d",&r1,&l1);
    printf("enter coordinates of second point : ");
    scanf("%d%d",&r2,&l2);
    r1--;l1--;
    r2--;l2--;
    int sum = 0;
    for(int i=r1;i<r2;i++){
        for(int j=l1;j<l2;j++){
            sum = sum + arr[i][j];
        }
    }
    printf("sum is : %d",sum);
    return 0;
}