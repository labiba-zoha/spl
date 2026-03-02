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
            if(i==j||(i+j)==(n+1))
            printf("X");
            else
                printf(" ");
        }
        printf("\n");



    }
}

