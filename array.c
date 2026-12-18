#include<stdio.h>
int main( ){
    int a=10,b=20,c=30;
    int*ptr[3];
    ptr[0]=&a;
    ptr[1]=&b;
    ptr[2]=&c;
    printf("%d ",*ptr[0]);
    printf("%d ",*ptr[1]);
    printf("%d ",*ptr[2]);
    printf("\n");
    printf("--------------------------------\n");
     
    int d=40,e=50,f=60;
    int *ptr1[3]={&d,&e,&f};
    for(int i=0;i<3;i++){
        printf("%d ",*ptr1[i]);
    }
    printf("\n");
    printf("--------------------------------\n");
    int arr2[8]={67,89,90,54,312,12,59,1100};
    int*p=arr2;
    for(int i=0;i<8;i++){
        printf("%d ",*((p+2)+i));
    }
    printf("\n");
    printf("--------------------------------\n");
    //find max
     int max=*p;
    for(int i=1;i<8;i++)
    {
        if(max<*(p+i))
           max=*(p+i);
    }
    printf("%d\n",max);
    printf("--------------------------------\n");

    //count even and odd numbers
    int odd=0,eve=0;
    for(int i=0;i<8;i++){
        if(*(p+i)%2==0)
           eve++;
        else
           odd++;
    }
    printf("%d\n",eve);
    printf("%d\n",odd);
    printf("--------------------------------\n");

    //reverse array using pointers

    int arr7[]={12,67,-8,17,69};
    int *left=arr7;
    int *right=arr7+4;
    while(left<right){
        int temp=*left;
        *left=*right;
        *right=temp;
        left++;
        right--;
    }
    int *pointer=arr7;
    for(int i=0;i<5;i++)
    {
         printf("%d ",*(pointer+i));
    }

}