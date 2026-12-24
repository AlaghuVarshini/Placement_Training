#include<stdio.h>
void star(int n){
    if(n==0)
       return ;
    printf("* ");
    star(n-1);
}
void printstar(int n){
    if(n==0)
       return;
    star(n);
    printf("\n");
    printstar(n-1);
}
int main(){
    int n;
    scanf("%d",&n);

    printstar(n);
}