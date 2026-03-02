#include<stdio.h>
int main()
{
    int mat[30][30];
    int n;
    int i,j;

    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
    //printf("major diagarm\n");

    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            if(i==j)
            {
                printf("1");
            }
            else
            {
                printf("0");
            }

        }
        printf("\n");

    }
}


