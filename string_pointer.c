#include<stdio.h>
#include<string.h>
int main()
{
    char name[]="Program";
    char *p=name;
    for(int i=0;i<strlen(name);i++)
    {
        printf("%c",*(p+i));
    }
    printf("\n");
    char string[25]="Programming";
    int count=0;
    int i=0;
    while(string[i]!='\0')
    {
        count++;
        i++;
    }
    printf("%d\n",count);
    char a[23]='d';
    printf("%d",a);
}