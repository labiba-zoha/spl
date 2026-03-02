#include<stdio.h>
int main()
{
    for(int i=1;i<100;i++)
    {
        if(i==perfect(i))
        {
            printf("%d ",i);
        }
    }
}
int perfect(int x)
{
    int sum=0;
    for(int i=1;i<x;i++)
    {
        if(x%i==0)
        {
            sum=sum+i;
        }
    }
    return sum;
}
