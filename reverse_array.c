#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[1000];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int *left=arr;
    int *right=arr+4;
    while(left<right){
        int temp=*left;
        *left=*right;
        *right=temp;
        left++;
        right--;
    }
    int *p=arr;
    for(int i=0;i<n;i++)
    {
         printf("%d ",*(p+i));
    }
}