#include<stdio.h>
struct student{
    int id;
    char name[20];
    float cgpa;
    char grade;
};
int main()
{
    struct student a={27,"Maheswari",8.5,'A'};
    printf("%d\n",a.id);
    printf("%s\n",a.name);
    printf("%.1f\n",a.cgpa);
    printf("%c\n",a.grade);
}