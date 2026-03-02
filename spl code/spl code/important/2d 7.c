#include<stdio.h>
int main()
{
    int a[3][3];
    int b[3][3];
    int res[3][3];
    int i,k,j;


     for(i=0;i<3;i++)
     {
         for(j=0;j<3;j++)
         {
             scanf("%d",&a[i][j]);
         }
     }
     for(i=0;i<3;i++)
     {
         for(j=0;j<3;j++)
         {
             scanf("%d",&b[i][j]);
         }
     }


    for(i=0;i<3;i++)//r1
    {

        for(j=0;j<3;j++)//c2
        {
             int  sum=0;
            for(k=0;k<3;k++)//c1
            {
               sum=sum+a[i][k]*b[k][j];
            }
            res[i][j]=sum;
    }
        }


  for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d  ",res[i][j]);
    }
    printf("\n");
}
}

