#include<stdio.h>
int even(int num);
int main()
{
    int a;
    scanf("%d",&a);
    if(even(a)==1)//if(even(a)
    {
        printf("%d is even",a);
    }
    else
        printf("%d is odd",a);
}
int even(int num)
{
    if(num%2==0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
