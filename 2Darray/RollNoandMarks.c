#include<stdio.h>
int main(){
    int n;
    printf("enter no of students : ");
    scanf("%d",&n);
    int arr[n][2];
    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
        if(j==0){
        printf("enter roll no : ");
        scanf("%d",&arr[i][j]);
    }
        else {
            printf("enter marks of roll no %d : ",i+1);
            scanf("%d",&arr[i][j]);
        }
    }
}
    for(int i=0;i<n;i++){
        for(int j=0;j<2;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}