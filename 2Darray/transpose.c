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
    printf("transpose is : \n");
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}