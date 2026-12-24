#include<stdio.h>
int main(){
    FILE *ptr;
    int a,b;
    ptr=fopen("C:\\Users\\student\\Desktop\\file.txt","r");
    if(ptr==NULL){
        printf("Error opening file");
        return 0;
    }
    if(fscanf(ptr,"%d %d",&a,&b)){
        printf("%d %d",a,b);
    }
    else{
        printf("Invalid input");
    }
    fclose(ptr);

}