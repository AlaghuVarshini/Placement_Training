#include<stdio.h>
int main()
{
    float unit,amt;
    scanf("%f",&unit);
    if(unit>=1 && unit<=50)
    {
       amt=unit*0.50;
    }
    else if(unit>=51 && unit<=150)
    {
        amt=50*0.50+((unit-50)*0.75);
    }
    else if(unit>=151 && unit<=250)
    {
        amt=50*0.50+100*0.75+((unit-150)*1.20);
    }
    else
    {
        amt=50*0.50+100*0.75+100*1.20+((unit-250)*1.50);
    }
    printf("Electricity Bill\n");
    float gst=amt*0.20;
    printf("Bill Amount:%.2f",amt+gst);

}