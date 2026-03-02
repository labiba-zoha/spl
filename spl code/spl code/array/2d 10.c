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
               if((j==((n/2)))||i==((n/2))||(i==0&&j==1)||(i==0&&j==(n-1))||(j==0&&i==(n-2)||i==(j+1)&&i==n-1)||(i==0&&j==0)||(i==n-1&&j==n-1)||(j==n-1&&i==1)||(j==0&&i==(n-1)))
               {
                   //printf("%d",a[i][j]);
                   sum=sum+a[i][j];
               }
           }
          printf("\n");
       }
        printf("%d\n",sum);

}

