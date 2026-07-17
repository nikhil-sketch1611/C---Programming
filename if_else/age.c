#include<stdio.h>
int main(){
    int a, b, c;
    printf("enter age of ram : ");
    scanf("%d",&a);
    printf("enter age of ajay : ");
    scanf("%d",&b);
    printf("enter age of shyam : ");
    scanf("%d",&c);
    if(a>b){
        if(a>c)
            printf("ram is oldest");
        else 
            printf("shyam is oldest");
    }
    else{
        if(b>c)
            printf("ajay is oldest");
        else 
            printf("shyam is oldest");
            
    }


    return 0;
}