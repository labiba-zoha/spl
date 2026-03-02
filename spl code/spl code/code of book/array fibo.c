#include<stdio.h>
int main()
{
    int fib[10];
    int i;
    fib[0]=0;
    fib[1]=1;
    printf("%d %d ",fib[0],fib[1]);
    for(i=2;i<10;i++)
    {
        fib[i]=fib[0]+fib[1];
        fib[0]=fib[1];
        fib[1]=fib[i];
        printf("%d ",fib[i]);



}
}
