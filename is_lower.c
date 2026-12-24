#include<stdio.h>
int main(){
    char s[100];
    scanf("%s",s);
    int n=0;
    while(s[n]!='\0'){
        n++;
    }
    for(int i=0;i<n;i++){
        if(s[i]>='A' && s[i]<='Z'){
            s[i]=s[i]+32;
        }
    }
    for(int i=0;i<n;i++){
        printf("%c",s[i]);
    }
}