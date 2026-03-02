
#include<stdio.h>
int main()
{
    int a;
    scanf("%d",&a);
    printf("digit count=%d",count(a));
}
int count(int n)
{
    if(n==0)
        return 0;
    return 1+count(n/10);
}
