#include<stdio.h>
void num(int,int);
int main()
{
    int x,y;
    scanf("%d%d",&x,&y);
    num(x,y);
}
void num(int a,int b)
{
    a=a+b;
    b=a-b;
    a=a-b;
    printf("%d %d",a,b);
}

