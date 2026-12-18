#include<stdio.h>
void FindMaxConsecutiveOnes(int * n,int size)
{
  int max=0;
  int count=0;
  for(int i=0;i<size;i++)
  {
     if(*(n+i)==1)
     {
        count++;
        if(max<count)
        {
            max=count;
        }
     }
     else
     {
        count=0;
     }
  }
  printf("%d",max);
}
int main(){
    int arr[]={1,1,0,1,0,1,1,1};
    FindMaxConsecutiveOnes(&arr[0],8);
}