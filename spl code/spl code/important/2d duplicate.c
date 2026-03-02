#include<stdio.h>
int main()
{
    int a[30][30];

    int n,m;
    int i,j;
    int k,l;
    scanf("%d",&m);
    scanf("%d",&n);
     for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++)
           {
               scanf("%d",&a[i][j]);
           }
       }
       int num;
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++)
           {
               num=a[i][j];
               for(k=0;k<m;k++)
               {
                   for(l=0;l<n;l++)
                   {
                       if(a[k][l]==num&&(k!=i||l!=j))
                       {
                           a[k][l]=-1;
                       }
                   }
               }
           }
       }
       for(i=0;i<m;i++)
       {
           for(j=0;j<n;j++)
           {
               printf("%d",a[i][j]);
           }
           printf("\n");
       }
}
