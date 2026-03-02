#include<stdio.h>
int main()
{
    int i,j;
    int m,n;
    int mat[30][30];
    scanf("%d",&m);
    scanf("%d",&n);
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
    printf("row wise: \n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d",mat[i][j]);

        }
        //printf("\n");


    }
    printf("coloum wise:\n");

     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d\t",mat[j][i]);
            printf("\n");

        }
       // printf("\n");







}
}
