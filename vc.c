#include<stdio.h>
int main()
{
    int a,b,count=0,sum=0;
    scanf("%d %d",&a,&b);
    if(a>b)
    {
       for(int i=1;i<=b;i++){
           if(a%i==0 && b%i==0)
              count +=1;
       }
       printf("%d",count);
    }
    else
    {
        for(int j=1;j<=a;j++){
            if(a%j==0 && b%j==0)
               sum+=1;
        }
    printf("%d",sum);
    }
}