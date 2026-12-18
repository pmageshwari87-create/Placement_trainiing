#include<stdio.h>
struct student{
    int id;
    char name[20];
    float cgpa;
    char grade;
};
int main()
{  
     //getting input from the user
    struct student s1;
    scanf("%d",&s1.id);
    scanf("%s",&s1.name);
    scanf("%f",&s1.cgpa);
    getchar();
    scanf("%c",&s1.grade);
    printf("%d %s %f %c",s1.id,s1.name,s1.cgpa,s1.grade);
    //return 0;
    //structure array
     struct student aa[3];
     for(int i=0;i<3;i++)
     {
        scanf("%d %s %f %c",&aa[i].id,&aa[i].name,&aa[i].cgpa,&aa[i].grade);
     }
     for(int i=0;i<3;i++)
     {
        printf("%d %s %f %c\n",aa[i].id,aa[i].name,aa[i].cgpa,aa[i].grade);
     }
}