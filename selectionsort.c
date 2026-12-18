#include <stdio.h>

int main()
{
    int a[100];
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int i,j,min,temp;
    for(int i=0;i<n-1;i++){
        min=a[i];
        int index=i;
        for(int j=i+1;j<n;j++){
            if(a[j]<min){
                min=a[j];
                index=j;
            }
        }
        temp=a[i];
        a[i]=a[index];
        a[index]=temp;    
    }
    for(int i=0;i<n;i++){
         printf("%d ",a[i]);
    }
}