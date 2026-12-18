#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="Varshini";
    char *ptr=name;
    for(int i=0;i<strlen(name);i++){
        printf("%c",*(ptr+i));
    }
    printf("\n");
    // find length without using strlen()
    char programming[]="Java";
    int i=0;
    while(programming[i]!='\0'){
        i++;
    }
    printf("%d",i);
}