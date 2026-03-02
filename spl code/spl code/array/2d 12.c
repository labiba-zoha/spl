
#include<stdio.h>
int main()
{
       int m,n;
       int i,j;
       //int max=0;
        //int index1=0;
      // int index2=0;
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

       for(i=0;i<m;i++)
       {
           for(j=n-1;j>=0;j--)
           {
              printf("%d",a[i][j]);

           }
       }

}

