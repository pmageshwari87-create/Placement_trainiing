#include<stdio.h>
#include<string.h>
int main()
{   //string declaration
    // char name[20]="Morning";
    // char name1[]="Morning";
    // char name2[]={'M','a','g','i'};
    // printf("%s\n%s\n%s\n",name,name1,name2);
    // getchar();
    //get input from the user
    // char string[20];
    // scanf("%s",&string);
    // printf("%s\n",string);
    // getchar();
    // char greet[30];
    // fgets(greet,sizeof(greet),stdin);
    // printf("%s\n",greet);
    // getchar();
    //string functions
     char a[]="hello";
     char b[20]="world";
     strcat(a,b);
     printf("%s\n",a);
     char c[20]="program";
     char d[20];
     strcpy(d,c);
     printf("%s\n",d);
    char n[20]="hello";
    char m[]="hello";
    printf("%d\n",strcmp(n,m));
    char str[20]="Programming";
    printf("%d\n",strlen(str));


    //ASCII letters
    int ch;
    scanf("%c",&ch);
    printf("%c\n",ch);
    char ch1='d';
    printf("%d\n",ch1);
    ch1=ch1-32;
    printf("%d\n",ch1);
}