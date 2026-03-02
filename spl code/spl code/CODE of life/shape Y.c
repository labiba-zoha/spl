#include<stdio.h>
int main()
{
    int i,j;
    int n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n;j++)
        {
            if((j==(n/2+1)&&i>n/2)||(j<(n/2+1)&&i==j)||(j>(n/2+1)&&(i+j==(n+1))))
            printf("Y");
            else
                printf("_");
        }
        printf("\n");



    }
}

