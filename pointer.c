#include<stdio.h>
int main()
{
    int a=10;
    int *p=&a;
    printf("%d\n",a);
    printf("%p\n",&a);
    printf("%p\n",p);
    printf("%d\n",*p);
    *p=100;
    printf("%d\n",a);
    int **q=&p;
    printf("%p\n",q);
    printf("%d\n",**q);
    printf("%p\n",&p);
    int ***t=&q;
    printf("%p\n",t);
    printf("%p\n",&q);
}