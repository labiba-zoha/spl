#include<stdio.h>
void arr(int num[],int n);
int main()
{
   int a[50];
   int x;
   scanf("%d",&x);
   for(int i=0;i<x;i++)
   {
       scanf("%d",&a[i]);
   }
   arr(a,x);
}
void arr(int num[],int n)
{
    for(int i=n-1;i>=0;i--)
    {
        printf("%d ",num[i]);
    }
}
