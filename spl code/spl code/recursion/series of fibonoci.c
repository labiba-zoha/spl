#include<stdio.h>
int fib(int n);
int main()
{
    int a;
    scanf("%d",&a);
    for(int i=0;i<=a;i++)
    {
        printf("%d ",fib(i));
    }



}
int fib(int n)
{
    if(n==0)
        return 0;
    if(n==1)
        return 1;
    return fib(n-1)+fib(n-2);
}

