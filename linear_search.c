#include<stdio.h>
#include<stdbool.h>
int main()
{
    int n,target;
    scanf("%d",&n);
    scanf("%d",&target);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    bool found=false;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==target)
        {
            found=true;
            break;
        }
    }
    if(found)
    {
        printf("found");
    }
    else
    {
        printf("Not found");
    }
    return 0;
}
