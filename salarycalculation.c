#include<stdio.h>
#include<conio.h>
int main(){
    float salary,bonus,final_salary,experience;
    printf("---Employee details---\n");
    scanf("%f",&salary);
    scanf("%f",&experience);
    if(experience>10)
    {
        bonus=salary*0.20;
    }
    else if(experience>=5 && experience<=10)
    {
        bonus=salary*10/100;
    }
    else
    {
        bonus=salary*5/100;
    }
    final_salary=salary+bonus;
    printf("---Employee salary details---\n");
    printf("basic salary: %.2f\n",salary);
    printf("bonus amount: %.2f\n",bonus);
    printf("final salary: %.2f\n",final_salary);
}