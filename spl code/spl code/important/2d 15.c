#include<stdio.h>
int main()
{
    int mat[30][30];
    int n,m;
    int sum=0;
    int i,j;
    scanf("%d",&m);
    scanf("%d",&n);
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }

    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            sum=sum+mat[i][j];
        }
    }
    printf("%d",sum);

}

