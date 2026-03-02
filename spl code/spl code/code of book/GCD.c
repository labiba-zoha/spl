#include<stdio.h>

int main()
{
    int a,b,c,d,gcd;

    scanf("%d %d",&a,&b);
    d=a*b;

    /*while(b%a != 0)
    {
        c=b%a;
        b=a;
        a=c;
    }*/

    do{
        c=b%a;
        b=a;
        a=c;
    }while(b%a != 0)

    gcd = a;

    printf("GCD is %d\n",gcd);
    printf("LCM is %d\n",d/gcd);
    return 0;
}
