#include<stdio.h>
int main(){
    FILE  *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\file.txt","w");
    if(ptr==NULL){
        printf("file cannot be opened");
        return 0;
    }
    fputc('h',ptr);
    fputc('e',ptr);
    fputc('l',ptr);
    fputc('l',ptr);
    fputc('o',ptr);

    printf("confirmed");
    fclose(ptr);
}