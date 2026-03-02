#include<stdio.h>
int main()
{
    int a[10][10];
    int b [10][10];
    int sum[10][10];
    int n,m;
    int i,j;
    printf("enter row");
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
        for(j=0;j<n;j++)
        {
           scanf("%d",&b[i][j]);
        }
    }
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d",sum[i][j]);
        }
        printf("\n");
    }
}


