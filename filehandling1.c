#include<stdio.h>
int main(){
    FILE *ptr;
    ptr=fopen("C:\\Users\\student\\Desktop\\file.txt","w");
    if(ptr==NULL){
        printf("Error in opening file");
        return 0;
    }
    fprintf(ptr,"Let's go rock it");
    fclose(ptr);
    printf("Confirmed");
}