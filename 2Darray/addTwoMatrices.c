// size of matrice should be same
#include<stdio.h>
int main(){
    int a, b;
    printf("enter rows of matrices : ");
    scanf("%d",&a);
    printf("enter colmns of matrices : ");
    scanf("%d",&b);
    int arr[a][b];
    int brr[a][b];
    printf("enter matrix A : ");
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&arr[i][j]);
        }
    }
    printf("enter matrix B : ");
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            scanf("%d",&brr[i][j]);
        }
    }
    int crr[a][b];
    for(int i=0;i<a;i++){
        for(int j=0;j<b;j++){
            crr[i][j] = arr[i][j] + brr[i][j];
            printf("%d ",crr[i][j]);
        }
        printf("\n");
    }
    return 0;
}