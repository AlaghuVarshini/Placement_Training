#include<stdio.h>
#include<string.h>
typedef struct{
    int roll;
    char name[30];
    float cgpa;
    char grade;
}student;
int main(){
    student s1;
    s1.roll=3;
    strcpy(s1.name,"Varshini");
    printf("%d %s",s1.roll,s1.name);
}