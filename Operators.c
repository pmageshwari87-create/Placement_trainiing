#include<stdio.h>
int main()
{
    int a=10,b=20;
    //Arithmetic Operator
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //Relational Operator
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    //Logical Operator
    printf("%d\n",5>6 && 5<9);
    printf("%d\n",7>4 || 5>3);
    printf("%d\n",!(5>7));
    printf("%d\n",!(7>3));
    printf("%d\n",!(-5>3 || 8>4));
    //Assignment Operator
    int c=5;
    c=c+10;
    c+=10;
    printf("%d\n",c);
    //Unary Operator
    int d=22;
    printf("%d %d %d %d %d %d",d++,++d,d,++d,--d,d--);
}

    