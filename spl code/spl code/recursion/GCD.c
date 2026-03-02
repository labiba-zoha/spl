#include<stdio.h>
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    if(a>b)
    printf("gcd=%d",GCD(a,b));
    else
    printf("gcdl=%d",GCD(b,a));



}
int GCD(int x,int y)
{
    if(y==0)
        return x;
    return GCD(y,x%y);
}
