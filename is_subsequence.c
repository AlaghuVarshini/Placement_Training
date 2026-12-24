#include<stdio.h>
#include<string.h>
int main(){
    char s[100],t[100];
    scanf("%s",s);
    getchar();
    scanf("%s",t);
    int i = 0;
    int j = 0;

    int m = strlen(s);
    int n = strlen(t);

    while (i < m && j < n) {
        if (s[i] == t[j]) {
            i++;
        }
        j++;
    }
    if(i==m){
        printf("true");
    }
    else{
        printf("false");
    }
}