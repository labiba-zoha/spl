#include<stdio.h>
int main()
{
    int a[30][30];
    int n;
    int i,j;
    scanf("%d",&n);
     for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               scanf("%d",&a[i][j]);
           }
       }
       int sum=0;
        for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               if(i==0||i==j||(i+j)==(n-1)||i==n-1)
               {
                   sum=sum+a[i][j];
               }
           }
       }
       printf("%d",sum);



}

