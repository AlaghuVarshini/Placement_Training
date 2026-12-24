#include<stdio.h>
void star(int i){
    if(i==0)
       return ;
    printf("* ");
    star(i-1);
}
void printstar(int n,int i){
    if(n==0)
       return;
    star(i);
    printf("\n");
    printstar(n-1,i+1);
}
int main(){
    int n;
    scanf("%d",&n);
    printstar(n,1);
}