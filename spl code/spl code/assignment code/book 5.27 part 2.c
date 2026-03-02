#include<stdio.h>
int isprime(int num);
int main()
{
    int i;
    for(i=2;i<=100;i++){
    if(isprime(i)==1)
        printf("%d\n",i);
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

