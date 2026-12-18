#include<stdio.h>
#include<string.h>
struct student{
    int id;
    char name[30];
    float cgpa;
    char grade;
};
void print(struct student s3)
{
    struct student *ptr=&s3;
    ptr->id=101;
    strcpy(ptr->name,"Rahul");
    printf("%d %s",ptr->id,ptr->name);
}
void display(struct student s2)
{
    s2.id;
    s2.name;
    s2.cgpa;
    scanf("%d",&s2.id,&s2.name,&s2.cgpa);
    printf("%d",s2.id,s2.name,s2.cgpa);
}

int main()
{
    struct student s1;
    struct student *ptr=&s1;
    ptr->id;
    ptr->name;
    ptr->cgpa;
    ptr->grade;
    scanf("%d %s %f %c",&ptr->id,&ptr->name,&ptr->cgpa,&ptr->grade);
    printf("%d %s %f %c\n",ptr->id,ptr->name,ptr->cgpa,ptr->grade);
    struct student s3;
    print(s3);
    struct student s2;
    display(s2);
}