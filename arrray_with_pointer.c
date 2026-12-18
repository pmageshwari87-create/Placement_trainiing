#include<stdio.h>
int main()
{
   //int arr[5]={1,2,3,4,5};
   //printf("%d\n",arr[4]);
   //int n=6;
   //int arr1[n];
   //for(int i=0;i<=n;i++)
   //{
   // scanf("%d",&arr1[i]);
   // printf("%d\n",arr1[i]);
  // }
  // int a=10,b=20,c=30;
  // int *ptr[3];
  // ptr[0]=&a;
  // ptr[1]=&b;
  // ptr[2]=&c;
  // printf("%d\n",*ptr[0]);
  // printf("%d\n",*ptr[1]);
  // printf("%d\n",*ptr[2]);
  // printf("\n");
  // int d=40,e=50,f=60;
  // int *ptr1[3]={&d,&e,&f};
  // for(int i=0;i<*ptr[3];i++)
  // {
   // printf("%d",*ptr1[i]);
  // }
   //printf("\n");
  //int arr2[8]={67,89,90,54,312,12,59,100};
  //int *p=arr2;
  //for(int i=0;i<8;i++)
   //{
    //printf("%d",*(p+i));
   // printf("%d",*(p+2)+i);
   //}
   //printf("\n");
    

   //find max using pointer
   int arr3[8]={67,89,90,54,312,12,59,100};
   int max=arr3;
   for(int i=0;i<8;i++)
   {
    if(max<*(p+i))
    {
      max=(p+i);
    }
    printf("%d",max);
   }


   //event and odd count
   //int arr3[8]= {67,89,90,54,312,12,59,100};
   int odd=0,even=0,*p=arr3;
   for(int i=0;i<8;i++)
   {
   if(*(p+i)%2==0)
   {
    even++;
   }
   else
    {
     odd++;
    }
     printf("even count: %d\n",even);
     printf("odd count :%d\n",odd);
   }

   //reverse array using pointers
   int arr7[]={12,67,-8,12,69};
   int *left=arr7;
   int *right=arr7+4;
   while(left<right)
   {
    int temp=*left;
    *left=*right;
    *right=temp;
    left++;
    right--;
   }
   int *pointer=arr7;
   for(int i=0;i<5;i++)
   {
    printf("%d\n",*(pointer+i));
   }
}