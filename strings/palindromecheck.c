#include<stdio.h>
#include<string.h>
int main(){
    char str[30];
    printf("enter string : ");
    fgets(str, sizeof(str), stdin);
    int len = strlen(str);
    if(str[len-1] == '\n'){
        str[len-1] = '\0';   // remove newline
    }
    char str2[30];
    strcpy(str2,str);
    int x = strlen(str);
    for(int i=0,j=x-1;i<=j;i++,j--){
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp ;
    }
    if(strcmp(str,str2) == 0){
        printf("yes it is a palindrome ");
    }
    else printf("no not a palindrome");
    return 0;
}