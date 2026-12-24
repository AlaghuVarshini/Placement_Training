#include<stdio.h>
int main(){
    int result=remove("C:\\Users\\student\\Desktop\\file.txt");
    if(result==0){
        printf("File deleted sucessfully");
    }else{
        printf("error");
    }
}