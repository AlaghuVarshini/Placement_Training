#include<stdio.h>
int main()
{
    int n,m,o;
    scanf("%d",&n);
    m=n;
    o=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            printf("* ");
        }
        printf("\n");
        for(int k=1;k<=o;k++){
            printf("  ");
        }
        m--;
        o++;
    }
}