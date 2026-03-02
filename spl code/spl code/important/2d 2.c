#include<stdio.h>
int main()
{
    int mat[30][30];
    int n,m;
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
            printf("%d",mat[i][j]);
        }
    }
    printf("\n");
    for(j=0;j<n;j++)
    {
        for(i=0;i<m;i++)
        {
            printf("%d",mat[i][j]);
        }
        printf("\n");
    }
}
