#include<stdio.h>
int isprime(int x);
int main()
{
    int a;
    scanf("%d",&a);
    if(isprime(a)==1)
    {
        printf("%d is a prime",a);
    }
    else
    {
        printf("%d is not prime",a);
    }
}
int isprime(int num)
{
    int i;

     int flag=1;
    for(i=2;i<num;i++)
    {
        if(num%i==0)
        {
            flag=0;
            break;
        }

    }
    return flag;

}
