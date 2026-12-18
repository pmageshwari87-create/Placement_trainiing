#include<stdio.h>
#include<stdbool.h>
bool binarysearch(int arr[],int key,int n)
{
    int left=0;
    int right=n-1;
    while(left<=right)
    {
        int mid=(left+right)/2;
        if(arr[mid]==key)
        {
            return true;
        }
        if(key<arr[mid])
        {
            right=mid-1;
        }
        else
        {
            left=mid+1;
        }
    }
    return false;
}
int main()
{
    int n,key;
    scanf("%d %d",&n,&key);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    if(binarysearch(arr,key,n))
    {
        printf("Found");
    }
    else
    {
        printf("Not Found");
    }
    
}