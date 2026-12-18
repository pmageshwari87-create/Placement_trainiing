#include<stdio.h>
int main()
{
   int a=10;
   printf("%d\n",a);
   int *p=&a;
   printf("%d\n",p);
   printf("%d\n",*p);
   *p=100;
   printf("%d\n",a);
   int **b=&p;
   printf("%d\n",b);
}