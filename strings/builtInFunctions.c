#include<stdio.h>
#include<string.h>
int main(){

    // length of string
    // char str[] = "Nikhil";
    // int x = strlen(str);
    // printf("%d",x);

    // copy string 
    char s1[12] = "Nikhil";
    char s2[12];
    strcpy(s2,s1);
    printf("%s",s2);
    return 0;
}