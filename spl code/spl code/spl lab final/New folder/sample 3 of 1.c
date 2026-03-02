#include<stdio.h>
int isprime(int num)
{  int flag=1;
    for(int i=2;i<num;i++)
    {
        if(num%i==0)
        {
            flag=0;
            break;
        }
    }
    if(flag==1)
        return 1;
    else
        return 0;
}
int digitsum(int x)
{
    if(x==0)
        return 0;

    return  x%10+digitsum(x/10);
}
int issuperprime(int n)

{   int sum=0;
     sum=digitsum(n);
    if(isprime(n)==1&&isprime(sum)==1)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++)
    {
        if(issuperprime(i)==1)
        {
            printf("%d\n",i);
        }

    }
}

