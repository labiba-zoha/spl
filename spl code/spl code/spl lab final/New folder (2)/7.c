#include<stdio.h>
int main()
{
    int a,b;
    int lcm;
    scanf("%d%d",&a,&b);
    if(a>b)

      lcm=LCM(a,b);
    else
        lcm=LCM(b,a);

    printf("%d",lcm);

}
int GCD(int x,int y)
{
    if(y==0)
        return x;
    return (y,x%y);
}
int LCM(int x,int y)
{
    return (x*y)/GCD(x,y);
}




