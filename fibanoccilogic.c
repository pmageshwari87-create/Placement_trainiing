#include<stdio.h>
int main()
{
    int num1,num2,fib=0,first=0,second=1,count=0;
    scanf("%d %d",&num1,&num2);
    for(int itr=1;;itr++)
    {
        fib=first+second;
        first=second;
        second=fib;
        if(first%num1==0)
        {
            count++;
            if(count==num2)
            {
                printf("%d",itr);
                break;
            }
        }
    }
}