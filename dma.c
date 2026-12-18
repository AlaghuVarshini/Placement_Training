#include<stdio.h>
#include<stdlib.h>
int main( ){
    int *ptr;
    ptr=malloc(sizeof(int));
    if(ptr==NULL){
        printf("MEMORY NOT ALLOCATED");
        return 0;
    }
    *ptr=100;
    printf("%d ",*ptr);
    free(ptr);
    ptr=NULL;
    if(ptr==NULL){
        printf("MEMORY NOT ALLOCATED");
        return 0;
    }

}