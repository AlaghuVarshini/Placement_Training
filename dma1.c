#include<stdio.h>
#include<stdlib.h>
int main()
{
    int *p;
    int n;
    scanf("%d",&n);
    p=malloc(8*sizeof(int));
    if(p==NULL){
        printf("MEMORY NOT ALLOCATED");
        return 0;
    }
    for(int i=0;i<n;i++){
        scanf("%d",(p+i));
    }
    for(int i=0;i<n;i++){
        printf("%d ",*(p+i));
    }
    free(p);
    p=NULL;

    int *ptr;
    ptr=calloc(8,sizeof(int));


}