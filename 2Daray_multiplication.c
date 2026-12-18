#include<stdio.h>
int main()
{
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    if(b!=c)
    {
        printf("Invalid inputs\n");
    }
    int arr1[a][b];
    int arr2[c][d];
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<b;j++)
        {
            scanf("%d",&arr1[i][j]);
        }
    }
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<d;j++)
        {
            scanf("%d",&arr2[i][j]);
        }
    }
    int result[a][d];
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<d;j++)
        {
            result[i][j]=0;
            for(int k=0;k<b;k++)
            {
                result[i][j]=result[i][j]+arr1[i][k]*arr2[k][j];
            }
        }
    }
    for(int i=0;i<a;i++)
    {
        for(int j=0;j<d;j++)
        {
           printf("%d ",result[i][j]);
        }
    }
    printf("\n");
}