#include<stdio.h>
int main(){
    FILE *ptr;
    char ch[100];
    ptr=fopen("C:\\Users\\student\\Desktop\\file.txt","r");
    if(ptr==NULL){
        printf("file cannot be opened");
        return 0;
    }
    while(fgets(ch,sizeof(ch),ptr)!=NULL){
        printf("%s",ch);
    }

    fclose(ptr);
}