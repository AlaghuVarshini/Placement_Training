#include<stdio.h>
int main()
{
    int date,month,year,tot=0;
    scanf("%d %d %d",&date,&month,&year);
    switch(month-1)
    {
        case 12:
              tot+=31;
        case 11:
              tot+=30;
        case 10:
              tot+=31;
        case 9:
              tot+=30;  
        case 8:
              tot+=31;
        case 7:
              tot+=31;
        case 6:
              tot+=30;
        case 5:
              tot+=31;
        case 4:
               tot+=30;
        case 3:
               tot+=31;
        case 2:
                tot+=28;
        case 1:
                tot+=31;
           
    }
    if(year==2026)
       printf("%d",tot+date);
    else if(year>2026 && year%4==0)
       printf("%d",366*(year-2026)+tot+date);
    else if(year>2026 && year%4!=0)
       printf("%d",365*(year-2026)+tot+date);
    else
       printf("invalid");
}