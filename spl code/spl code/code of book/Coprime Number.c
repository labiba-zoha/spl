#include<stdio.h>

int main()
{
    int a,b,i,isCoprime=1;
    scanf("%d %d", &a, &b);

    for(i=2;i<a && i<b; i++)
    {
        if(a%i==0 && b%i==0)
        {
            isCoprime=0;
            break;
        }
    }

    if(isCoprime)
    {
        printf("Coprime");
    }
    else
        printf("Non coprime");
    return 0;
}
