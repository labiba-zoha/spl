#include<stdio.h>
int main()
{
    int i;
    int even=1;
    int n;

    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
       printf("%d ",even);
       even=even+2;
    }
}
