
#include<stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    printf("%d",prod(x));
}
int prod(int n)
{
    int prod=1;
    int rem;
    while(n!=0)
    {
        rem=n%10;
        prod=prod*rem;
        n=n/10;
    }
    return prod;
}

