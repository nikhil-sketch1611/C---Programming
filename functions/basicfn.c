#include<stdio.h>
void england(){
    printf("this is england \n");
    return;
}
void australia(){
    printf("this is australia \n");
    england();
    return;
}
void india(){
    printf("this is india \n");
    australia();
    return;
}

int main(){
    india();
    return 0;
}