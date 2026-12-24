#include<stdio.h>
#include<stdlib.h>
int main()
{
    // malloc 
    int *p=malloc(4*sizeof(int));
    if(p==NULL){
        printf("MEMORY NOT ALLOCATED");
        return 0;
    }
    for(int i=0;i<4;i++){
        scanf("%d",&p[i]);
    }
    for(int i=0;i<4;i++){
        printf("%d ",p[i]);
    }
    //calloc
    int *ptr=calloc(5,sizeof(int));
    if(ptr==NULL){
       printf("memory not allocated");
       return 0;                              
    }
    for(int i=0;i<5;i++){
        scanf("%d",&ptr[i]);
    }
    for(int i=0;i<5;i++){
        printf("%d ",ptr[i]);
    }
    free(ptr);
    ptr=NULL;
    //realloc
    int *temp=realloc(ptr,sizeof(10*sizeof(int)));
    if(temp==NULL){
        printf("memory not allocated");
        return 0;
    }
    ptr=temp;
    for(int i=4;i<10;i++){
        scanf("%d",&p[i]);
    }
    for(int i=0;i<10;i++){
        printf("%d ",p[i]);
    }
    free(p);
}