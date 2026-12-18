#include<stdio.h>
void Armstrong(int n)
{
    int temp=n,temp1=n,count=0;
    while(n!=0){
        count++;
        n/=10;
    }
    int total=0;
    while(temp!=0){
        int rem=temp%10;
        int sum=1;
        for(int i=1;i<=count;i++){
            sum*=rem;
        }
        total+=sum;
        temp/=10;
    }
    if(temp1==total){
        printf("armstrong number");
    }
    else{
        printf("not an armstrong number");
    }

}
int main()
{
    int n;
    scanf("%d",&n);
    Armstrong(n);
}