#include<stdio.h>
#include<math.h>
int main()
{
    int mat[30][30];
    int n;
    int i,j;
    scanf("%d",&n);
    for(i=0;i<sqrt(n);i++)
    {
        for(j=0;j<sqrt(n);j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
    for(i=0;i<sqrt(n);i++)
    {
        for(j=0;j<sqrt(n);j++)
        {
            printf("%d",mat[i][j]);
        }
        printf("\n");
    }
}



