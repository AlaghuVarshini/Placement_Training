#include<stdio.h>
#include<string.h>
struct Student{
    int roll;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct Student s3){
    struct Student *p=&s3;
     p->roll=109;
     strcpy(p->name,"harini");
     printf("%d %s",p->roll,p->name);
}
void display(struct Student s2){
    s2.roll=103;
    strcpy(s2.name,"Varshini");
    printf("%d %s\n",s2.roll,s2.name);
}
int main(){
    //structure pointer
    struct Student s1;
    struct Student *ptr=&s1;
    ptr->roll=101;
    strcpy(ptr->name,"Vithu");
    ptr->cgpa=8.3;
    ptr->grade='A';
    printf("%d %s %.2f %c\n",ptr->roll,ptr->name,ptr->cgpa,ptr->grade);
    //function passing
    struct Student s2;
    display(s2);
    //function passing using pointer
    struct Student s3;
    print(s3);
}