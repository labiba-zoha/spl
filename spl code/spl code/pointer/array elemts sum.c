#include<stdio.h>
int main()
{
   int a[50];
   int n;
   scanf("%d",&n);
   int *p1;
   p1=a;
   for(int i=0;i<n;i++)
   {
       scanf("%d",(p1+i));
   }
   int sum=0;
   for(int i=0;i<n;i++)
   {
       sum=sum+*(p1+i);
   }
   printf("%d",sum);
}
