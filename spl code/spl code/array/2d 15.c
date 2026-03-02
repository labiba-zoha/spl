#include<stdio.h>
int main()
{
       int m,n;
       int i,j;
       int sum=0;

       int a[50][50];
       scanf("%d",&m);
       scanf("%d",&n);
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++)
           {
               scanf("%d",&a[i][j]);
           }
       }
       //a[0][0]=max;
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++)
           {
              sum=sum+a[i][j];
           }
       }
       printf("%d",sum);

}

