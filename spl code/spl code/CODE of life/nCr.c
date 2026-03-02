#include<stdio.h>
int main()
{
    int fact1=1;
    int fact2=1;
    int fact3=1;
    int i;
    int n,r;
    scanf("%d%d",&n,&r);
    for(i=1;i<=n;i++)
    {
        fact1=fact1*i;
    }
    //printf("%d",fact1);
    for(i=1;i<=r;i++)
    {
        fact2=fact2*i;
    }

    for(i=1;i<=n-r;i++)
    {
        fact3=fact3*i;
    }
    printf("ncr=%d",fact1/(fact2*fact3));

}
