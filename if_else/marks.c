#include<stdio.h>
int main(){
    float n;
    printf("enter your marks : ");
    scanf("%f",&n);
    if(n>100 || n<0){
        printf("please enter a value between zero and hundred");
    }
    else if(n>=91){
        printf("excellent");
    }
     else if(n>=81){
        printf("very good");
    }
     else if(n>=71){
        printf("good");
    }
     else if(n>61){
        printf("can do better");
    }
     else if(n>51){
        printf("average");
    }
     else if(n>41){
        printf("below average");
    }
    else{
        printf("fail");
    }


    return 0;
}