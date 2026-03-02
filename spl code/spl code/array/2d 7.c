#include<stdio.h>
int main()
{

int a[3][3];
    int i,j;
    int b[3][3];
    int mul[3][3];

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

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            int sum=0;
            for(int k=0;k<3;k++)
            {
                sum=sum+(a[i][k]*b[k][j]);
            }
            mul[i][j]=sum;

        }

    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d",mul[i][j]);
        }
        printf("\n");

    }
}



