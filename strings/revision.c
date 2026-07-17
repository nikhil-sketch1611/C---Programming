#include<stdio.h>
#include<string.h>
int main(){
    char str[30];
    printf("enter a string : ");
    fgets(str, sizeof(str), stdin);
    int len = strlen(str);
    if(str[len-1] == '\n')
    str[len-1] = '\0';
    int x = strlen(str);
    char vowel[] = "aeiouAEIOU";
    int y = strlen(vowel);
    int v=0, c=0;
    for(int i=0;i<x;i++){
        int isvowel = 0;
        for(int j=0;j<y;j++){
            if(str[i] == vowel[j]){
                isvowel = 1;
                break;
            }
        }
        if(isvowel) v++;
            else c++;
    }
    printf("no of vowel is : %d\n",v);
    printf("no of consonant is : %d",c);
    return 0;
}