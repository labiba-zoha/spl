
#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    printf("digit sum=%d",sum(a));
}
int sum(int n)
{
    if(n==0)
        return 0;
    return n%10+count(n/10);
}

