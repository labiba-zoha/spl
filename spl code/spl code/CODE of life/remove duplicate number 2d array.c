
#include<stdio.h>
int main()
{
    int i,j,k,l;
    int a[50][50];
    int m,n;
    int num=0;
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
            num=a[i][j];
            for(k=0;k<m;k++)
            {
                for(l=0;l<n;l++)
                {
                    if(num==a[k][l]&&(k!=i||l!=j))//to stop comparing the same elemnt
                    {
                        a[k][l]=-1;
                    }
                }
            }
        }
    }
     for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }




}
