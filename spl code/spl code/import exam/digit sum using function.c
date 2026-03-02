
#include<stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    printf("%d",sum(x));
}
int sum(int n)
{
    int sum=0;
    int rem;
    while(n!=0)
    {
        rem=n%10;
        sum=sum+rem;
        n=n/10;
    }
    return sum;
}
