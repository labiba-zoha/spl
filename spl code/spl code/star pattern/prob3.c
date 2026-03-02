#include<stdio.h>
int main()
{
    int i,j,k,n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=i;j<=(i*2)-1;j++)
        {
            printf("%d",j);
        }
        printf("\n");
    }
}
