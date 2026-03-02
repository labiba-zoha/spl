#include<stdio.h>

int main()
{
    int n,i,isPrime=1;
    scanf("%d", &n);
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        {
            isPrime=0;
            break;
        }
    }

    if(isPrime && n!=0 && n!=1)
    {
        printf("Prime Number");
    }
    else{
        printf("Non prime Number");
    }
    return 0;
}
