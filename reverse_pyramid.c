#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int m=0,star=2*n-1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            printf("  ");
        }
        for(int k=1;k<=star;k++){
            printf("* ");
        }
        m++;
        star-=2;
         printf("\n");
    }
}