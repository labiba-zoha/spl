#include<stdio.h>
int main()
{
    int i,j,k;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i-1;j++)
        {
            printf(" ");
        }
        for(k=5;k>=i;k--)//(k=1;k<=6-i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
}
