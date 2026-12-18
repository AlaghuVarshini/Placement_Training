#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int m=n-1,star=1;
    int row=2*n-1;
    for(int i=1;i<=row;i++){
        for(int j=1;j<=m;j++){
            printf("  ");
        }
        for(int k=1;k<=star;k++){
            printf("* ");
        }
        if(i>=n){
            star-=2;
            m++;
        }
        else{
           m--;
           star+=2;
        }
         printf("\n");
    }
}