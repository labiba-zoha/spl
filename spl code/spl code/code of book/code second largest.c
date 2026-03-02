#include<stdio.h>
int main()
{
    int a,b,c;
    scanf("%d%d%d",&a,&b,&c);
    if((a>b&&a<c||a>c&&a<b))
    {
        printf("%d is second largest",a);
    }
    else if((b>a&&b<c||b>c&&b<a))
    {
        printf("%d is second largest",b);
    }
    else
    {
        printf("%d is second largest",c);
    }



}
