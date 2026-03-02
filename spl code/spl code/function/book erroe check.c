#include<stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    printf("%d",sum(x));
}
int sum(int n)
{
    if(0==n)
    {
        return 0;
    }
    else
        return n+sum(n-1);

}
