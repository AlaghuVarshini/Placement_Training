#include<stdio.h>
#include<stdbool.h>
bool binarSearch(int arr[],int key,int n){
    int left=0;
    int right=(n-1);
    while(left<=right){
        int mid=(left+right)/2;
        if(arr[mid]==key){
            return true;
        }
        if(arr[mid]>key){
            right=mid-1;
        }
        if(arr[mid]<key){
            left=mid+1;
        }
    }
    return false;
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[100];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int key;
    scanf("%d",&key);
    if(binarSearch(arr,key,n)){
        printf("Found");
    }
    else{
        printf("Not Found");
    }
}