#include<stdio.h>
int main()
{
    int i,j;
    int n;
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if(i%2!=0)
            printf("1");
            else
            printf("0");
            if(i<n)
            printf(",");

    }
}
