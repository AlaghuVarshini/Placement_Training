#include<stdio.h>
int main()
{
    float amt,disc;
    int discper;
    scanf("%f",&amt);
    if(amt>=1 && amt<1000)
    {
        disc=0.00;
        discper=0;
    }
    else if(amt>=1000 && amt<=4999)
    {
        disc=amt*0.05;
        discper=5;
    }
    else if(amt>=5000 && amt<=9999)
    {
        disc=amt*0.10;
        discper=10;
    }
    else
    {
        disc=amt*0.20;
        discper=20;
    }
    printf("Shopping Amount:%.2f\n",amt);
    printf("Discount:%d%%\n",discper);
    printf("Discount Amount:%.2f\n",disc);
    printf("Final Amount:%.2f\n",amt-disc);    
    
}
   
