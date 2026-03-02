#include<stdio.h>
void arr(int even[500],int n);
int main()
{
   int x;
   int i;
   int arr1[500];
   scanf("%d",&x);
   for(int i=0;i<x;i++)
   {
       scanf("%d",&arr1[i]);
   }

           arr(arr1,x);    // printf("%d ",arr(arr1,x));

}
void arr(int even[500],int n)
{ int i;
    for(int i=0;i<n;i++)
    {
        if(even[i]%2==0)
        {

          printf("%d ",even[i]);
        }

   }
}



