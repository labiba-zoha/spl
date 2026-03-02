#include<stdio.h>
int main()
{
       int m,n;
       int i,j;
       int max=0;
        int index1=0;
       int index2=0;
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
       a[0][0]=max;
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++)
           {
               if(a[i][j]>max)
               {
                  max= a[i][j];
                   index1=i;
                   index2=j;
               }
           }
       }
       printf("%d",max);
       printf("a[%d][%d]",index1,index2);

}
