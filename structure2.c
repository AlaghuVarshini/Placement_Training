#include<stdio.h>
struct Student{
    int roll;
    char name[30];
    float cgpa;
    char grade;
};
int main(){
    struct Student s1;
    //getting input from user
    scanf("%d",&s1.roll);
    getchar();
    scanf("%s",&s1.name);
    scanf("%f",&s1.cgpa);
    getchar();
    scanf("%c",&s1.grade);
    printf("%d %s %.2f %c",s1.roll,s1.name,s1.cgpa,s1.grade);
    printf("\n---------------------------------------------------------\n");
    //structure array
    struct Student s2[3];
    for(int i=0;i<3;i++){
        scanf("%d %s %f %c",&s2[i].roll,&s2[i].name,&s2[i].cgpa,&s2[i].grade);
    }
    for(int i=0;i<3;i++){
        printf("%d %s %.2f %c\n",s2[i].roll,s2[i].name,s2[i].cgpa,s2[i].grade);
    }
}