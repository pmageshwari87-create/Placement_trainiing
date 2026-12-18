#include<stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d",&a,&b);
    int sub1[a][b];
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            scanf("%d",&sub1[i][j]);
        }
    }
    scanf("%d %d",&c,&d);
    int sub2[c][d];
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<d;j++)
        {
            scanf("%d",&sub2[i][j]);
        }
    }
    int result[a][b];
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            result[i][j]=sub1[i][j]-sub2[i][j];
        }
    }
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    
}