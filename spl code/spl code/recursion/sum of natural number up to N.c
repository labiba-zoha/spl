#include<stdio.h>
int sum(int N);
int main()
{
    int n;
    scanf("%d",&n);
    printf("sum=%d",sum(n));
}
int sum(int N)
{
    if(N<=1)
        return 1;
    return N+sum(N-1);
}
