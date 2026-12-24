#include<stdio.h>
#include<string.h>
int main(){
    char str1[]="Car";
    char str2[]="cat";
    int result=strcmp(str1,str2);
    if(result<0){
        printf("%s comes first",str1);
    }
    else if(result>0){
        printf("%s comes first",str2);
    }
    else if(result=0){
        printf("both are equal");
    }
}