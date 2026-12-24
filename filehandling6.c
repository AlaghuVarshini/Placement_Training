#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\file.txt","w");
    if(ptr==NULL){
        printf("file cannot be opened");
        return 0;
    }
    fputs("hello vithu\n",ptr);
    fputs("hello nisha\n",ptr);
    fputs("hello harini\n",ptr);


    printf("confirmed");
    fclose(ptr);
}