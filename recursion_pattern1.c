#include<stdio.h>
void star(int n){
    if(n==0)
       return ;
    printf("* ");
    star(n-1);
}
void printstar(int n,int i){
    if(n==0)
       return;
    star(n+i);
    printf("\n");
    i++;
    printstar(n-1,i);
}
int main(){
    int n;
    scanf("%d",&n);

    printstar(n,0);
}