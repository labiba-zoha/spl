#include<stdio.h>
int main()
{
    int *a,*b;
    int m,n;
    a=&m;
    b=&n;
    scanf("%d%d",a,b);
    if(*a>*b)
        printf("%d is big",*a);
    else
        printf("%d is big",*b);
}
