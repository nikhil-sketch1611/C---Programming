#include<stdio.h>
int main(){
    float sp , cp;
    printf("enter selling price : Rs ");
    scanf("%f",&sp);
    printf("enter cost price : Rs ");
    scanf("%f",&cp);
    if (cp>sp){
        printf("loss of Rs %.2f",cp - sp );
    }
    else if(cp<sp) {
        printf("profit of Rs %.2f",sp - cp);
    }
    else{
        printf("no profit or loss made");
    }
    
    return 0;
}