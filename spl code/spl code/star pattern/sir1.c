#include<stdio.h>
int main()
{
    int i,j,k,n;
     scanf("%d",&n);
           //upper half
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=(n-i);j++)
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


    for(i=1;i<=n-1;i++)//one line less
    {
        for(j=1;j<=i;j++)
        {

            printf(" ");
        }
        for(k=1;k<=2*n-1-2*i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
}




