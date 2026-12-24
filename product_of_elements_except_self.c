#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int nums[100];
    for(int i=0;i<n;i++){
        scanf("%d",&nums[i]);
    }
    int ans[100];
    int prefix=1;
    for(int i=0;i<n;i++){
         ans[i] = prefix;
         prefix*=nums[i];
    }
    int sufix=1;
    for(int i=n-1;i>=0;i--){
        ans[i]*=sufix;
        sufix*=nums[i];
    }
    for(int i=0;i<n;i++){
        printf("%d ",ans[i]);
    }
}
