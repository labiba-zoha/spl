#include<stdio.h>
int main()
{
    int a,b;
    int gcd;
    scanf("%d%d",&a,&b);
    if(a>b)

      gcd=GCD(a,b);
    else
        gcd=GCD(b,a);

    printf("%d",gcd);

}
int GCD(int x,int y)
{
    if(y==0)
        return x;
    return (y,x%y);
}



