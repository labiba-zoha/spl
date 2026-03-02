
#include<stdio.h>
int main()
{
    int a,r;
    float b,s,d,m,D;
    scanf("%d %f",&a,&b);
   s=a+b;
    d=a-b;
    m=a*b;
    D=a/(int)b;
    r=a%(int)b;
    printf("sum=%f\n divison=%f\n multiple=%f\n divide=%f\n remainder=%d\n",s,d,m,D,r);

}
