
#include<stdio.h>
int main()
{
    int i,j,k;
    for(i=1;i<=5;i++)//i<=n
    {
        for(j=1;j<=5-i;j++)//j<=(n-i)
        {
            printf(" ");
        }
        for(k=1;k<=2*i-1;k++)
        {
            printf("*");
        }

        printf("\n");
    }
//lower half
for(i=1;i<=4;i++)//n-1
    {
        for(j=1;j<=i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=9-2*i;k++)//2n-1-2i
        {
            printf("*");
        }

        printf("\n");
    }
}

