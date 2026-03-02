#include<stdio.h>
int main()
{

int mat[3][3];
int mat2[3][3];
    int i,j;
    int f=0;

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&mat[i][j]);
        }
    }
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d",mat[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            mat2[i][j]=mat[j][i];
        }

    }

    printf("transport:\n");
     for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d",mat2[i][j]);
        }
        printf("\n");
    }
 for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            if(mat[i][j]!=mat2[i][j])
            {
                f=1;
                break;
            }
        }

    }
    if(f==0)
    {
        printf("matrix is symtrix\n");
    }
    else
    {
        printf("not symaatrix");
    }
}


