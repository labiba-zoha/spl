#include<stdio.h>
void test(int ,int);
int main()
{
    int x=10;
    int y=5;
    test(x,y);
    printf("%d %d",x,y);
}
void test(int a,int b)
{
    a=3;
    b=2;
    printf("%d%d",a,b);
}
