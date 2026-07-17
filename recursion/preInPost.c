#include<stdio.h>
void preInPost(int x){
    if(x==0) return;
    printf("pre %d\n",x);
    preInPost(x-1);
    printf("in %d\n",x);
    preInPost(x-1);
    printf("post %d\n",x);
    return;
}
int main(){
    int n;
    printf("enter no : ");
    scanf("%d",&n);
    preInPost(n);
    return 0;
}