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
    int eve=0,odd=0;
    for(int i=0;i<n;i++){
        if(*(p+i)%2==0)
           eve++;
        else
           odd++;
    }
     printf("%d\n",eve);
     printf("%d",odd);
     return 0;
}