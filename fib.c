#include<stdio.h>
int main(){
    int num1,num2;
    scanf("%d %d",&num1,&num2);
    int first=0,sec=1,sum=0,count=0;
    for(int itr=1;;itr++){
        sum=first+sec;
        first=sec;
        sec=sum;
        if(first%num1==0){
            count++;
            if(count==num2){
            printf("%d",itr);
            break;
            }
        }
    }


}