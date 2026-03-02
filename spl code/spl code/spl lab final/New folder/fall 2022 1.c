#include<stdio.h>
int  check(int a)
{
    int oddsum=0;
    int evensum=0;
    int rem;
    while(a!=0)
    {
        rem=a%10;
        if(rem%2==0)
        {
            evensum=evensum+rem;
        }
        else if(rem%2==1)
        {
            oddsum=oddsum+rem;
        }
        a=a/10;
    }
    if(oddsum<evensum)
    {
        return 1;
    }
    else
        return -1;
}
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
        return -1;
}
int isdeme(int a)
{
    if((check(a)==1)&&(isprime(a)==1))
        return 1;
    else
        return -1;
}
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    for(int i=a;i<=b;i++)
    {
        if(isdeme(i)==1){
        printf("%d\n",i);
        }
    }
}
