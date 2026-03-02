#include<stdio.h>
int main()
{
       int n;
       int i,j;
       int sum=0;

       int a[50][50];
       //scanf("%d",&);
       scanf("%d",&n);
       for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               scanf("%d",&a[i][j]);
           }

       }
        for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               printf("%d",a[i][j]);
           }
           printf("\n");
       }
       printf("\n");
        for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               if(i==0||i==(n-1)||i==j||(i+j)==(n-1))
               {
                   sum=sum+a[i][j];
               }
           }
          //printf("%d",sum);
       }
        printf("%d",sum);

}
