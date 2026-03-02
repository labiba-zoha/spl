#include<stdio.h>
int power(int x,int y);
int main()
{
    int a,b;
    scanf("%d%d",&a,&b);
    printf("power is=%d",power(a,b));
}
int power(int x,int y)
{
    if(y==0)
        return 1;
    return x*power(x,y-1);
}
