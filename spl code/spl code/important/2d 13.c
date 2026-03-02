#include<stdio.h>
int main()
{
    int a[30][30];
    int b[30][30];
    int n;
    int i,j;
    int flag=0;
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

        printf(" adjancy matrix:\n");
        for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               b[i][j]=a[j][i];
           }

       }
        for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               printf("%d",b[i][j]);
           }
           printf("\n");

       }
       for(i=0;i<n;i++)
       {
           for(j=0;j<n;j++)
           {
               if(a[i][j]!=b[i][j])
               {
                   flag=1;

               }

           }

       }
       printf("\n");
       if(flag==0)
        printf("symatrix");
       else
        printf("not");



}


