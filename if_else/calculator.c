#include<stdio.h>
int main(){
    float x  , y;
    char o ;
    scanf("%f %c %f",&x, &o, &y);
    if(o == '+'){
        printf("%.2f",x+y);
    }
    else if (o == '-'){
        printf("%.2f",x-y);

    }
    else if (o == '*'){
        printf("%.2f",x*y);

    }
    else if (o == '/'){
        printf("%.2f",x/y);

    }
    return 0;
}