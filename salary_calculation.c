#include<stdio.h>
int main()
{
    float basic;
    float year;
    scanf("%f",&basic);
    scanf("%f",&year);
    float amt=0.00;
    if(year<5 && year>0)
    {
       amt=basic*0.05;
    }
    else if(year>=5 && year<=10)
    {
        amt=basic*0.10;

    }
    else
    {
        amt=basic*0.20;
    }
    printf("-----Employee Salary Details-----\n");
    printf("Basic Salary:%.2f\n",basic);
    printf("Bonus Amount:%.2f\n",amt);
    printf("Final Salary:%.2f\n",amt+basic);
}