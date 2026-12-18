#include<stdio.h>
struct Student{
    int roll;
    char name[30];
    float cgpa;
    char grade;
};
int main(){
    struct Student student1={3,"Alaghu Varshini",9.59,'O'};
    printf("%d\n",student1.roll);
    printf("%s\n",student1.name);
    printf("%.2f\n",student1.cgpa);
    printf("%c\n",student1.grade);
}