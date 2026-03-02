#include<stdio.h>
int main()
{
    int fib[100];
    int i;
    int n;

    fib[0]=0;
    fib[1]=1;
    scanf("%d",&n);
    printf("%d %d ",fib[0],fib[1]);
    for(i=2;i<n;i++)
    {
        fib[i]=fib[0]+fib[1];
        fib[0]=fib[1];
        fib[1]=fib[i];
        printf(" %d ",fib[i]);

    }

}
