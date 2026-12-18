#include<stdio.h>
int main()
{
    int n,m,q,r;
    scanf("%d %d %d %d",&n,&m,&q,&r);
    int a[100][100];
    int b[100][100];
    if(m!=q){
       printf("invalid inputs\n");
       return 0;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
          scanf("%d",&a[i][j]);  
        }
    }
    for(int i=0;i<q;i++){
        for(int j=0;j<r;j++){
            scanf("%d",&b[i][j]);
        }
    }
    int result[100][100];
     printf("Matrix Multiplication\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<r;j++){
            result[i][j]=0;
            for(int k=0;k<m;k++){
            result[i][j]+=a[i][k]*b[k][j];
            }
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
}