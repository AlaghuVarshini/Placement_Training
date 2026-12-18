
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int star=2*n-1;
    int row=2*n-1;
    for(int i=1;i<=row;i++){
        for(int j=1;j<=star;j++){
            printf("*");
        }
        if(i>=n){
            star+=2;
        }
        else{
           star-=2;
        }
         printf("\n");
    }
}