#include<stdio.h>
int test(int a);
int main()
{
    int a=13;
    printf("before function %d",a);
    a=test(a);
    printf("%d",a);
}
int test(int a)
{
    a=10;
    return a;
}

