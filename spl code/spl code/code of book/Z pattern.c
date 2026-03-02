#include<stdio.h>

int main()
{
    int n,i,j;
    scanf("%d", &n);
    for(i=1;i<=n;i++)
    {
        printf("Z");
    }
    printf("\n");

    for(i=1;i<=n-2;i++)
    {
        for(j=1;j<=n-1-i;j++)
        {
            printf(" ");
        }
        printf("Z\n");
    }

    for(i=1;i<=n;i++)
    {
        printf("Z");
    }
    printf("\n");
    return 0;
}
