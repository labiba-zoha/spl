#include<stdio.h>
int main()
{
    int *a;
    int *b;
    int m,n;
    a=&m;
    b=&n;
    int temp;
    scanf("%d%d",&m,&n);
    printf(" before swapping::%d %d",m,n);
    temp=*a;
    *a=*b;
    *b=temp;

    printf("\n after swapping::%d %d",m,n);

}

