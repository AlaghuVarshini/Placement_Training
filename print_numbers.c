#include<stdio.h>
void fab(int n){
   if(n==0)
     return;
   printf("%d ",n);
   fab(n-1);
}
int main(){
    int n;
    scanf("%d",&n);
    fab(n);
}