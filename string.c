#include<stdio.h>
#include<string.h>
int main(){
    //string declaration
    char name[20]="Varshini";
    char name1[]="Sri";
    char name2[]={'H','a','r','i','n','i','\0'};
    printf("%s\n",name2);
    //user input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s\n",greet);
    //string function
    char programming[30]="Java Programming";
    printf("%d\n",strlen(programming));
    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);
    char c[20]="Hello ";
    char d[]="World";
    strcat(c,d);
    printf("%s\n",c);
    char e[]="Hello";
    char f[]="Hello";
    printf("%d\n",strcmp(e,f));
    char db[]="Java Script";
    strrev(db);
    printf("%s\n",db);
    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);
    int cher;
    scanf("%d",&cher);
    printf("%c\n",cher);
    char sh='A';
    sh=sh+32;
    printf("%c",sh);

}