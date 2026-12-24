#include<stdio.h>
int main(){
    int result=rename("C:\\Users\\student\\Desktop\\file.txt","C:\\Users\\student\\Desktop\\data.txt");
    if(result==0){
        printf("File renamed sucessfully");
    }else{
        printf("error");
    }
}