

#include<stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    printf("%d",countdigit(x));
}
int countdigit(int n)
{
    int count=0;
    int rem;
    while(n!=0)
    {
        rem=n%10;
        count++;
        n=n/10;
    }
    return count;
}
