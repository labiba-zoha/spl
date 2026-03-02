#include<stdio.h>
int main()
{
    int x;
    scanf("%d",&x);
    printf("%d", digitposition(x));
}
int digitposition(int num)
{
    num=num/10;
    int second=(num%10);
    return second;//we have to find manually then (right side)
}
