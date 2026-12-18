#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[1000];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int *p=arr;
    int max=*p;
    for(int i=1;i<n;i++){
        if(max<*(p+i))
           max=*(p+i);
    }
     printf("%d\n",max);
}