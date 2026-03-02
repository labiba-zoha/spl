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
               if(i==n/2||j==n/2||(i==0&&j==0)||(i==n-1&&j==n-1)||(i==0&&j<n/2)||(j==0&&i>n/2)||(j==n-1&&i<n/2)||(i==n-1&&j>n/2))
               {
                   //printf("%d",a[i][j]);
                   sum=sum+a[i][j];
               }
           }
           //printf("\n");
       }
      printf("%d",sum);



}


