#include<stdio.h>
int main()
{
    float x;
    int a,b;
    float s;
    scanf("%f",&x);
    a=ceil(x);
    b=floor(x);
    s=fabs(x);
    printf("%d\n",a);
    printf("%d\n",b);
    printf("%f\n",s);
}
